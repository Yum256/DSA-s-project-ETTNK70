#include<stdio.h>

#define MAX 50

int cha[MAX], hang[MAX];

void khoi_tao(int n){
    for(int i = 0; i < n; i++){
        cha[i] = i;
        hang[i] = 0;
    }
}

int tim_goc(int u){
    if(cha[u] != u){
        cha[u] = tim_goc(cha[u]);
    }
    return cha[u];
}

void hop_nhat(int u, int v){
    int gu = tim_goc(u);
    int gv = tim_goc(v);
    if(gu == gv){
        return;
    }
    if(hang[gu] < hang[gv]){
        cha[gu] = gv;
    } else if(hang[gu] > hang[gv]){
        cha[gv] = gu;
    } else {
        cha[gv] = gu;
        hang[gu]++;
    }
}

int main(){
    khoi_tao(5);
    hop_nhat(0, 1);
    hop_nhat(2, 3);
    hop_nhat(1, 2);
    printf("Same(0, 3): %s\n", tim_goc(0) == tim_goc(3) ? "Yes" : "No");
    printf("Same(0, 4): %s\n", tim_goc(0) == tim_goc(4) ? "Yes" : "No");
    return 0;
}
