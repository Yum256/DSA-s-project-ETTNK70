#include<stdio.h>

#define MAX 5

typedef struct {
    int a[MAX];
    int dinh;
} NganXep;

void khoiTao(NganXep *ngan_xep){
    ngan_xep->dinh = -1;
}

int rong(NganXep *ngan_xep){
    return ngan_xep->dinh == -1;
}

int day(NganXep *ngan_xep){
    return ngan_xep->dinh == MAX - 1;
}

void them(NganXep *ngan_xep, int x){
    if(day(ngan_xep)){
        printf("Stack overflow\n");
        return;
    }
    ngan_xep->a[++ngan_xep->dinh] = x;
}

int lay(NganXep *ngan_xep){
    if(rong(ngan_xep)){
        printf("Stack underflow\n");
        return -1;
    }
    return ngan_xep->a[ngan_xep->dinh--];
}

int xem(NganXep *ngan_xep){
    if(rong(ngan_xep)){
        return -1;
    }
    return ngan_xep->a[ngan_xep->dinh];
}

int main(){
    NganXep ngan_xep;
    khoiTao(&ngan_xep);
    them(&ngan_xep, 10);
    them(&ngan_xep, 20);
    them(&ngan_xep, 30);
    printf("Peek: %d\n", xem(&ngan_xep));
    while(!rong(&ngan_xep)){
        printf("Pop: %d\n", lay(&ngan_xep));
    }
    return 0;
}
