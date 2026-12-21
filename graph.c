#include <stdio.h>
#include <stdlib.h>

#define SO_DINH 11
#define SO_CANH 13

const char *tenTinh[SO_DINH] = {
    "Ha Noi",
    "Hai Duong",
    "Hung Yen",
    "Phu Ly",
    "Hoa Binh",
    "Son Tay",
    "Thai Nguyen",
    "Bac Ninh",
    "Bac Giang",
    "Uong Bi",
    "Hai Phong"
};

typedef struct Nut {
    int dinh;
    const char *trongSo;
    struct Nut *tiep;
} Nut;

typedef struct {
    int dinh1;
    int dinh2;
    const char *trongSo;
} Canh;

void themCanhMaTran(const char *maTranKe[SO_DINH][SO_DINH], int dinh1, int dinh2, const char *trongSo) {
    maTranKe[dinh1][dinh2] = trongSo;
    maTranKe[dinh2][dinh1] = trongSo;
}

void themCuoi(Nut **dauDs, int dinhKe, const char *trongSo) {
    Nut *nutMoi = (Nut *)malloc(sizeof(Nut));
    if (nutMoi == NULL) {
        return;
    }
    nutMoi->dinh = dinhKe;
    nutMoi->trongSo = trongSo;
    nutMoi->tiep = NULL;
    if (*dauDs == NULL) {
        *dauDs = nutMoi;
        return;
    }
    Nut *tam = *dauDs;
    while (tam->tiep != NULL) {
        tam = tam->tiep;
    }
    tam->tiep = nutMoi;
}

void themCanhDs(Nut *dsKe[SO_DINH], int dinh1, int dinh2, const char *trongSo) {
    themCuoi(&dsKe[dinh1], dinh2, trongSo);
    themCuoi(&dsKe[dinh2], dinh1, trongSo);
}

void duyetBfsMaTran(const char *maTranKe[SO_DINH][SO_DINH], int batDau) {
    int daTham[SO_DINH] = {0};
    int hangDoi[SO_DINH];
    int dau = 0, cuoi = 0;

    daTham[batDau] = 1;
    hangDoi[cuoi++] = batDau;

    printf("BFS (ma tran ke): ");
    while (dau < cuoi) {
        int hienTai = hangDoi[dau++];
        printf("%s", tenTinh[hienTai]);
        for (int ke = 0; ke < SO_DINH; ke++) {
            if (maTranKe[hienTai][ke] != NULL && !daTham[ke]) {
                daTham[ke] = 1;
                hangDoi[cuoi++] = ke;
            }
        }
        if (dau < cuoi) {
            printf(" -> ");
        }
    }
    printf("\n");
}

void duyetBfsDs(Nut *dsKe[SO_DINH], int batDau) {
    int daTham[SO_DINH] = {0};
    int hangDoi[SO_DINH];
    int dau = 0, cuoi = 0;

    daTham[batDau] = 1;
    hangDoi[cuoi++] = batDau;

    printf("BFS (danh sach lien ket): ");
    while (dau < cuoi) {
        int hienTai = hangDoi[dau++];
        printf("%s", tenTinh[hienTai]);
        Nut *tam = dsKe[hienTai];
        while (tam != NULL) {
            int ke = tam->dinh;
            if (!daTham[ke]) {
                daTham[ke] = 1;
                hangDoi[cuoi++] = ke;
            }
            tam = tam->tiep;
        }
        if (dau < cuoi) {
            printf(" -> ");
        }
    }
    printf("\n");
}

void giaiPhongDs(Nut *dsKe[SO_DINH]) {
    for (int i = 0; i < SO_DINH; i++) {
        Nut *tam = dsKe[i];
        while (tam != NULL) {
            Nut *canXoa = tam;
            tam = tam->tiep;
            free(canXoa);
        }
        dsKe[i] = NULL;
    }
}

int main() {
    const char *maTranKe[SO_DINH][SO_DINH] = {NULL};
    Nut *dsKe[SO_DINH] = {NULL};

    Canh dsCanh[SO_CANH] = {
        {0, 1, "D1"}, {1, 2, "D2"}, {2, 3, "D3"}, {0, 3, "D4"}, {0, 4, "D5"},
        {0, 5, "D6"}, {0, 6, "D7"}, {0, 7, "D8"}, {7, 8, "D9"}, {8, 9, "D10"},
        {7, 9, "D11"}, {9, 10, "D12"}, {1, 10, "D13"}
    };

    for (int i = 0; i < SO_CANH; i++) {
        themCanhMaTran(maTranKe, dsCanh[i].dinh1, dsCanh[i].dinh2, dsCanh[i].trongSo);
        themCanhDs(dsKe, dsCanh[i].dinh1, dsCanh[i].dinh2, dsCanh[i].trongSo);
    }

    duyetBfsMaTran(maTranKe, 0);
    duyetBfsDs(dsKe, 0);

    giaiPhongDs(dsKe);
    return 0;
}