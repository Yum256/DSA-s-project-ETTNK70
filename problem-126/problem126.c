#include<stdio.h>

int tinh_hau_to(const char s[]){
    int ngan_xep[105];
    int dinh = 0;
    for(int i = 0; s[i] != '\0'; i++){
        char c = s[i];
        if(c >= '0' && c <= '9'){
            ngan_xep[dinh++] = c - '0';
        } else {
            int b = ngan_xep[--dinh];
            int a = ngan_xep[--dinh];
            if(c == '+') ngan_xep[dinh++] = a + b;
            else if(c == '-') ngan_xep[dinh++] = a - b;
            else if(c == '*') ngan_xep[dinh++] = a * b;
            else if(c == '/') ngan_xep[dinh++] = a / b;
        }
    }
    return ngan_xep[0];
}

int main(){
    printf("138*+ = %d\n", tinh_hau_to("138*+"));
    printf("545*+5/ = %d\n", tinh_hau_to("545*+5/"));
    return 0;
}
