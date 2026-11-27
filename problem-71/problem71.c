#include<stdio.h>
#include<stdlib.h>

#define MAX 50

typedef struct {
    int u, v, w;
} Canh;

int cha[MAX], hang[MAX];

int tim_goc(int u){
    if(cha[u] != u){
        cha[u] = tim_goc(cha[u]);
    }
    return cha[u];
}

int hop_nhat(int u, int v){
    int gu = tim_goc(u);
    int gv = tim_goc(v);
    if(gu == gv){
        return 0;
    }
    if(hang[gu] < hang[gv]){
        cha[gu] = gv;
    } else if(hang[gu] > hang[gv]){
        cha[gv] = gu;
    } else {
        cha[gv] = gu;
        hang[gu]++;
    }
    return 1;
}

int so_sanh(const void *x, const void *y){
    const Canh *a = (const Canh*)x;
    const Canh *b = (const Canh*)y;
    return (a->w > b->w) - (a->w < b->w);
}

int main(){
    int n = 6;
    Canh ds[] = {
        {0, 1, 7}, {1, 2, 8}, {0, 3, 5}, {1, 3, 9},
        {1, 4, 7}, {2, 4, 5}, {3, 4, 15}, {3, 5, 6}, {4, 5, 8}
    };
    int m = (int)(sizeof(ds) / sizeof(ds[0]));
    for(int i = 0; i < n; i++){
        cha[i] = i;
        hang[i] = 0;
    }
    qsort(ds, (size_t)m, sizeof(Canh), so_sanh);
    int tong = 0;
    for(int i = 0; i < m; i++){
        if(hop_nhat(ds[i].u, ds[i].v)){
            printf("(%d, %d) w=%d\n", ds[i].u, ds[i].v, ds[i].w);
            tong += ds[i].w;
        }
    }
    printf("MST weight = %d\n", tong);
    return 0;
}
