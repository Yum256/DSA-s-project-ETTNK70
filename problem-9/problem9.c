#include<stdio.h>

int main(){
    int xs[3] = {15, -6, 7};
    int ys[3] = {9, 4, 7};
    for(int i = 0; i < 3; i++){
        int x = xs[i], y = ys[i];
        int kt = -(x < y);
        int nho = y ^ ((x ^ y) & kt);
        int lon = x ^ ((x ^ y) & kt);
        printf("x=%d y=%d -> min=%d max=%d\n", x, y, nho, lon);
    }
    return 0;
}
