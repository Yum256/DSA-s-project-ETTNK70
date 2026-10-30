#include<stdio.h>

int main(){
    unsigned int n[2] = {31u, 10u};
    int p[2] = {2, 0};
    int q[2] = {6, 1};
    for(int i = 0; i < 2; i++){
        unsigned int x = n[i];
        int b1 = (x >> p[i]) & 1u;
        int b2 = (x >> q[i]) & 1u;
        if(b1 != b2){
            x ^= (1u << p[i]);
            x ^= (1u << q[i]);
        }
        printf("n=%u swap(%d,%d) -> %u\n", n[i], p[i], q[i], x);
    }
    return 0;
}
