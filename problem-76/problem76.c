#include<stdio.h>
#include<stdlib.h>

typedef struct NutCay {
    char kt;
    int ts;
    struct NutCay *trai, *phai;
} NutCay;

NutCay *tao_nut(char kt, int ts, NutCay *trai, NutCay *phai){
    NutCay *p = (NutCay*)malloc(sizeof(NutCay));
    p->kt = kt;
    p->ts = ts;
    p->trai = trai;
    p->phai = phai;
    return p;
}

void doi_cho(NutCay **a, NutCay **b){
    NutCay *tam = *a;
    *a = *b;
    *b = tam;
}

void vun_len(NutCay *d[], int i){
    while(i > 0){
        int c = (i - 1) / 2;
        if(d[i]->ts < d[c]->ts){
            doi_cho(&d[i], &d[c]);
            i = c;
        } else {
            break;
        }
    }
}

void vun_xuong(NutCay *d[], int n, int i){
    while(1){
        int nho = i;
        int l = 2 * i + 1;
        int r = 2 * i + 2;
        if(l < n && d[l]->ts < d[nho]->ts) nho = l;
        if(r < n && d[r]->ts < d[nho]->ts) nho = r;
        if(nho != i){
            doi_cho(&d[i], &d[nho]);
            i = nho;
        } else {
            break;
        }
    }
}

void in_ma(NutCay *goc, char ma[], int dai){
    if(goc == NULL){
        return;
    }
    if(goc->trai == NULL && goc->phai == NULL){
        ma[dai] = '\0';
        printf("%c: %s\n", goc->kt, ma);
        return;
    }
    ma[dai] = '0';
    in_ma(goc->trai, ma, dai + 1);
    ma[dai] = '1';
    in_ma(goc->phai, ma, dai + 1);
}

void xoa_cay(NutCay *goc){
    if(goc == NULL){
        return;
    }
    xoa_cay(goc->trai);
    xoa_cay(goc->phai);
    free(goc);
}

int main(){
    char ky[] = {'a', 'b', 'c', 'd', 'e', 'f'};
    int ts[] = {5, 9, 12, 13, 16, 45};
    int n = 6;
    NutCay *dong[100];
    int sl = 0;
    for(int i = 0; i < n; i++){
        dong[sl] = tao_nut(ky[i], ts[i], NULL, NULL);
        vun_len(dong, sl);
        sl++;
    }
    while(sl > 1){
        NutCay *n1 = dong[0];
        dong[0] = dong[--sl];
        vun_xuong(dong, sl, 0);
        NutCay *n2 = dong[0];
        dong[0] = dong[--sl];
        vun_xuong(dong, sl, 0);
        dong[sl] = tao_nut('\0', n1->ts + n2->ts, n1, n2);
        vun_len(dong, sl);
        sl++;
    }
    char ma[50];
    in_ma(dong[0], ma, 0);
    xoa_cay(dong[0]);
    return 0;
}
