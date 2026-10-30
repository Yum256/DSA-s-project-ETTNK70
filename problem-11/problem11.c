#include<stdio.h>

int main(){
    unsigned int a[4] = {0, 20, 64, 127};
    for(int i = 0; i < 4; i++){
        unsigned int n = a[i];
        if(n != 0){
            n |= n >> 1;
            n |= n >> 2;
            n |= n >> 4;
            n |= n >> 8;
            n |= n >> 16;
            n = n - (n >> 1);
        }
        printf("%u -> %u\n", a[i], n);
    }
    return 0;
}
