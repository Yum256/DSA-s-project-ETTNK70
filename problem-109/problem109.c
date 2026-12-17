#include<stdio.h>

#define MAX 5

typedef struct {
    int a[MAX];
    int dau, cuoi, sl;
} HangDoi;

void khoiTao(HangDoi *q){
    q->dau = 0;
    q->cuoi = -1;
    q->sl = 0;
}

int rong(HangDoi *q){
    return q->sl == 0;
}

int day(HangDoi *q){
    return q->sl == MAX;
}

void them(HangDoi *q, int x){
    if(day(q)){
        printf("Queue full\n");
        return;
    }
    q->cuoi = (q->cuoi + 1) % MAX;
    q->a[q->cuoi] = x;
    q->sl++;
}

int lay(HangDoi *q){
    if(rong(q)){
        printf("Queue empty\n");
        return -1;
    }
    int x = q->a[q->dau];
    q->dau = (q->dau + 1) % MAX;
    q->sl--;
    return x;
}

int main(){
    HangDoi q;
    khoiTao(&q);
    them(&q, 10);
    them(&q, 20);
    them(&q, 30);
    printf("Pop: %d\n", lay(&q));
    printf("Pop: %d\n", lay(&q));
    them(&q, 40);
    them(&q, 50);
    them(&q, 60);
    while(!rong(&q)){
        printf("%d ", lay(&q));
    }
    printf("\n");
    return 0;
}
