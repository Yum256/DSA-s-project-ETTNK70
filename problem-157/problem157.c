#include<stdio.h>

unsigned char bang[256];

void tao_bang(void){
    bang[0] = 0;
    for(int i = 1; i < 256; i++){
        bang[i] = (unsigned char)((i & 1) ^ bang[i >> 1]);
    }
}

int tinh_chan_le(unsigned int n){
    n ^= n >> 16;
    n ^= n >> 8;
    return bang[n & 0xFFu];
}

int main(){
    tao_bang();
    unsigned int ds[] = {31u, 15u, 127u};
    for(int i = 0; i < 3; i++){
        int kq = tinh_chan_le(ds[i]);
        printf("n=%u -> %s\n", ds[i], kq ? "Odd" : "Even");
    }
    return 0;
}
