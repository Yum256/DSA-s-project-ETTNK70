#include<stdio.h>
#include<stdint.h>

uint16_t nhan_8bit(uint8_t a, uint8_t b){
    return (uint16_t)a * (uint16_t)b;
}

uint32_t nhan_16bit(uint16_t a, uint16_t b){
    uint8_t a_cao = (uint8_t)(a >> 8);
    uint8_t a_thap = (uint8_t)(a & 0xFFu);
    uint8_t b_cao = (uint8_t)(b >> 8);
    uint8_t b_thap = (uint8_t)(b & 0xFFu);

    uint32_t p1 = nhan_8bit(a_cao, b_cao);
    uint32_t p2 = nhan_8bit(a_cao, b_thap);
    uint32_t p3 = nhan_8bit(a_thap, b_cao);
    uint32_t p4 = nhan_8bit(a_thap, b_thap);

    return (p1 << 16) + ((p2 + p3) << 8) + p4;
}

int main(){
    uint16_t x[] = {1234u, 65535u, 256u};
    uint16_t y[] = {5678u, 65535u, 256u};
    for(int i = 0; i < 3; i++){
        printf("%u * %u = %u\n", x[i], y[i], nhan_16bit(x[i], y[i]));
    }
    return 0;
}
