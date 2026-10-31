#include<stdio.h>

void in8Bit(unsigned int n){
    for(int i = 7; i >= 0; i--){
        printf("%u", (n >> i) & 1u);
    }
}

unsigned int congNhiPhan(unsigned int x, unsigned int y){
    while(y != 0){
        unsigned int nho = (x & y) << 1;
        x = x ^ y;
        y = nho;
    }
    return x;
}

int main(){
    unsigned int a[2] = {13u, 19u};
    unsigned int b[2] = {11u, 7u};
    for(int i = 0; i < 2; i++){
        unsigned int kq = congNhiPhan(a[i], b[i]);
        in8Bit(a[i]);
        printf(" + ");
        in8Bit(b[i]);
        printf(" = ");
        in8Bit(kq);
        printf(" (%u)\n", kq);
    }
    return 0;
}
