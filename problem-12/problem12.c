#include<stdio.h>

int main(){
    unsigned int a[4] = {1, 16, 8, 64};
    for(int i = 0; i < 4; i++){
        unsigned int n = a[i];
        int kt = n && !(n & (n - 1)) && (n & 0x55555555u);
        printf("%u -> %s\n", n, kt ? "Yes" : "No");
    }
    return 0;
}
