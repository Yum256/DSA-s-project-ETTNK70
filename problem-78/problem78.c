#include<stdio.h>

typedef struct {
    char kt;
    int vt;
} CapKyTu;

void doi_cho(CapKyTu *a, CapKyTu *b){
    CapKyTu tam = *a;
    *a = *b;
    *b = tam;
}

void vun_xuong(CapKyTu d[], int n, int i){
    while(1){
        int nho = i;
        int l = 2 * i + 1;
        int r = 2 * i + 2;
        if(l < n && d[l].vt < d[nho].vt) nho = l;
        if(r < n && d[r].vt < d[nho].vt) nho = r;
        if(nho != i){
            doi_cho(&d[i], &d[nho]);
            i = nho;
        } else {
            break;
        }
    }
}

void k_khong_lap(const char s[], int k){
    int dem[256] = {0};
    int vt_dau[256];
    for(int i = 0; i < 256; i++){
        vt_dau[i] = -1;
    }
    for(int i = 0; s[i] != '\0'; i++){
        unsigned char c = (unsigned char)s[i];
        dem[c]++;
        if(vt_dau[c] == -1){
            vt_dau[c] = i;
        }
    }
    CapKyTu d[256];
    int sl = 0;
    for(int i = 0; i < 256; i++){
        if(dem[i] == 1){
            d[sl].kt = (char)i;
            d[sl].vt = vt_dau[i];
            sl++;
        }
    }
    for(int i = sl / 2 - 1; i >= 0; i--){
        vun_xuong(d, sl, i);
    }
    if(k > sl){
        k = sl;
    }
    for(int i = 0; i < k; i++){
        printf("%c ", d[0].kt);
        d[0] = d[--sl];
        vun_xuong(d, sl, 0);
    }
    printf("\n");
}

int main(){
    k_khong_lap("ABCDBAGHCHFAC", 3);
    k_khong_lap("aabbcdeffg", 2);
    return 0;
}
