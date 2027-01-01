#include<stdio.h>

int co_bit_ke_bat(unsigned int n){
    return (n & (n >> 1)) != 0u;
}

int main(){
    unsigned int ds[] = {67u, 42u, 0u};
    for(int i = 0; i < 3; i++){
        printf("n=%u -> %s\n", ds[i], co_bit_ke_bat(ds[i]) ? "Yes" : "No");
    }
    return 0;
}
