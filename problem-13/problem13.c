#include<stdio.h>

void inNhiPhan(unsigned int n){
    for(int i = 31; i >= 0; i--){
        printf("%u", (n >> i) & 1u);
    }
}

int main(){
    unsigned int a[2] = {13u, 0xF0000001u};
    for(int i = 0; i < 2; i++){
        unsigned int n = a[i];
        unsigned int kq = 0;
        for(int b = 0; b < 32; b++){
            kq = (kq << 1) | (n & 1u);
            n >>= 1;
        }
        inNhiPhan(a[i]);
        printf(" -> ");
        inNhiPhan(kq);
        printf(" (%u)\n", kq);
    }
    return 0;
}
