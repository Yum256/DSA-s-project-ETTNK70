#include<stdio.h>

int main(){
    unsigned int a[3] = {29, 0, 255};
    for(int i = 0; i < 3; i++){
        unsigned int n = a[i];
        int dem = 0;
        while(n){
            n = n & (n - 1);
            dem++;
        }
        printf("%u -> %d\n", a[i], dem);
    }
    return 0;
}
