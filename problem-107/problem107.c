#include<stdio.h>

int cach1(int x, int y){
    while(y != 0){
        unsigned int nho = ((unsigned int)x & (unsigned int)y) << 1;
        x = (int)((unsigned int)x ^ (unsigned int)y);
        y = (int)nho;
    }
    return x;
}

int cach2(int x, int y){
    if(y == 0){
        return x;
    }
    unsigned int tong = (unsigned int)x ^ (unsigned int)y;
    unsigned int nho = ((unsigned int)x & (unsigned int)y) << 1;
    return cach2((int)tong, (int)nho);
}

int cach3(int x, int y){
    return x - (-y);
}

int cach4(int x, int y){
    while(y > 0){
        x++;
        y--;
    }
    while(y < 0){
        x--;
        y++;
    }
    return x;
}

int main(){
    int x = 17, y = 25;
    printf("Method 1: %d\n", cach1(x, y));
    printf("Method 2: %d\n", cach2(x, y));
    printf("Method 3: %d\n", cach3(x, y));
    printf("Method 4: %d\n", cach4(x, y));
    return 0;
}
