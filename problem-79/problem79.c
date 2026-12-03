#include<stdio.h>

typedef struct Nut {
    int gt;
    struct Nut *tiep;
} Nut;

void in_ds(Nut *dau){
    while(dau != NULL){
        printf("%d -> ", dau->gt);
        dau = dau->tiep;
    }
    printf("NULL\n");
}

int main(){
    Nut e = {5, NULL};
    Nut d = {4, &e};
    Nut c = {3, &d};
    Nut b = {2, &c};
    Nut a = {1, &b};
    Nut *dau = &a;
    in_ds(dau);
    return 0;
}
