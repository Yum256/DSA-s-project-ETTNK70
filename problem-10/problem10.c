#include<stdio.h>

int main(){
    unsigned int a[4] = {0, 1, 20, 128};
    for(int i = 0; i < 4; i++){
        unsigned int n = a[i];
        unsigned int kq;
        if(n <= 1){
            kq = 1;
        } else {
            n--;
            n |= n >> 1;
            n |= n >> 2;
            n |= n >> 4;
            n |= n >> 8;
            n |= n >> 16;
            kq = n + 1;
        }
        printf("%u -> %u\n", a[i], kq);
    }
    return 0;
}
