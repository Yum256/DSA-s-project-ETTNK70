#include<stdio.h>

unsigned int doi_bit_ke(unsigned int n){
    return ((n & 0xAAAAAAAAu) >> 1) | ((n & 0x55555555u) << 1);
}

int main(){
    unsigned int ds[] = {23u, 761622921u, 2u};
    for(int i = 0; i < 3; i++){
        printf("n=%u -> %u\n", ds[i], doi_bit_ke(ds[i]));
    }
    return 0;
}
