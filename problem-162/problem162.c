#include<stdio.h>

int la_luy_thua_8(unsigned int n){
    return n != 0u && (n & (n - 1u)) == 0u && (n & 0x49249249u) != 0u;
}

int main(){
    unsigned int ds[] = {512u, 64u, 16u, 1u, 0u};
    for(int i = 0; i < 5; i++){
        printf("n=%u -> %s\n", ds[i], la_luy_thua_8(ds[i]) ? "Yes" : "No");
    }
    return 0;
}
