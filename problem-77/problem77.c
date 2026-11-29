#include<stdio.h>
#include<string.h>

typedef struct {
    char tu[30];
    int dem;
} MucTu;

void doi_cho(MucTu *a, MucTu *b){
    MucTu tam = *a;
    *a = *b;
    *b = tam;
}

void vun_xuong(MucTu d[], int n, int i){
    while(1){
        int lon = i;
        int l = 2 * i + 1;
        int r = 2 * i + 2;
        if(l < n && d[l].dem > d[lon].dem) lon = l;
        if(r < n && d[r].dem > d[lon].dem) lon = r;
        if(lon != i){
            doi_cho(&d[i], &d[lon]);
            i = lon;
        } else {
            break;
        }
    }
}

void k_tu_nhieu(const char *ds[], int n, int k){
    MucTu d[100];
    int sl = 0;
    for(int i = 0; i < n; i++){
        int thay = 0;
        for(int j = 0; j < sl; j++){
            if(strcmp(d[j].tu, ds[i]) == 0){
                d[j].dem++;
                thay = 1;
                break;
            }
        }
        if(!thay){
            strcpy(d[sl].tu, ds[i]);
            d[sl].dem = 1;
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
        printf("%s (%d)\n", d[0].tu, d[0].dem);
        d[0] = d[--sl];
        vun_xuong(d, sl, 0);
    }
}

int main(){
    const char *ds[] = {
        "code", "coder", "coding", "codable", "code",
        "coding", "coder", "code", "codable", "coding", "code"
    };
    int n = (int)(sizeof(ds) / sizeof(ds[0]));
    k_tu_nhieu(ds, n, 3);
    return 0;
}
