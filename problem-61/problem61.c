#include<stdio.h>
#include<stdlib.h>

#define MAX 20

typedef struct NutKe {
    int dinh;
    struct NutKe *tiep;
} NutKe;

typedef struct {
    int n;
    NutKe *ke[MAX];
} DoThi;

DoThi *tao_do_thi(int n){
    DoThi *g = (DoThi*)malloc(sizeof(DoThi));
    g->n = n;
    for(int i = 0; i < n; i++){
        g->ke[i] = NULL;
    }
    return g;
}

void them_canh(DoThi *g, int u, int v){
    NutKe *p = (NutKe*)malloc(sizeof(NutKe));
    p->dinh = v;
    p->tiep = g->ke[u];
    g->ke[u] = p;
}

void in_do_thi(DoThi *g){
    for(int i = 0; i < g->n; i++){
        printf("%d:", i);
        NutKe *ht = g->ke[i];
        while(ht != NULL){
            printf(" -> %d", ht->dinh);
            ht = ht->tiep;
        }
        printf("\n");
    }
}

void giai_phong(DoThi *g){
    for(int i = 0; i < g->n; i++){
        NutKe *ht = g->ke[i];
        while(ht != NULL){
            NutKe *tam = ht->tiep;
            free(ht);
            ht = tam;
        }
    }
    free(g);
}

int main(){
    int canh[][2] = {{0, 1}, {1, 2}, {2, 0}, {2, 1}, {3, 2}, {4, 5}, {5, 4}};
    int m = (int)(sizeof(canh) / sizeof(canh[0]));
    DoThi *g = tao_do_thi(6);
    for(int i = 0; i < m; i++){
        them_canh(g, canh[i][0], canh[i][1]);
    }
    in_do_thi(g);
    giai_phong(g);
    return 0;
}
