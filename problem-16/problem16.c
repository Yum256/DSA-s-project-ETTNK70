#include<stdio.h>

void inNhiPhan(unsigned int n){
    for(int i = 31; i >= 0; i--){
        printf("%u", (n >> i) & 1u);
    }
}

unsigned int xoayTrai(unsigned int n, int k){
    k %= 32;
    if(k == 0){
        return n;
    }
    return (n << k) | (n >> (32 - k));
}

unsigned int xoayPhai(unsigned int n, int k){
    k %= 32;
    if(k == 0){
        return n;
    }
    return (n >> k) | (n << (32 - k));
}

int main(){
    unsigned int n = 127u;
    int ks[2] = {3, 32};
    for(int i = 0; i < 2; i++){
        int k = ks[i];
        unsigned int trai = xoayTrai(n, k);
        unsigned int phai = xoayPhai(n, k);
        printf("n=%u, k=%d\n", n, k);
        printf("Left : ");
        inNhiPhan(trai);
        printf(" (%u)\n", trai);
        printf("Right: ");
        inNhiPhan(phai);
        printf(" (%u)\n\n", phai);
    }
    return 0;
}
