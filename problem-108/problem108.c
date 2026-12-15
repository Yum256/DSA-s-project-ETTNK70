#include<stdio.h>

int main(){
    int a, b;

    a = 10; b = 25;
    a = a + b; b = a - b; a = a - b;
    printf("M1 (add/sub): a=%d b=%d\n", a, b);

    a = 10; b = 25;
    a = a * b; b = a / b; a = a / b;
    printf("M2 (mul/div): a=%d b=%d\n", a, b);

    a = 10; b = 25;
    a = a ^ b; b = a ^ b; a = a ^ b;
    printf("M3 (XOR)    : a=%d b=%d\n", a, b);

    a = 10; b = 25;
    a = (a & b) + (a | b);
    b = a + (~b) + 1;
    a = a + (~b) + 1;
    printf("M4 (and/or) : a=%d b=%d\n", a, b);

    a = 10; b = 25;
    a = ~(a ^ b); b = ~(a ^ b); a = ~(a ^ b);
    printf("M5 (XNOR)   : a=%d b=%d\n", a, b);

    return 0;
}
