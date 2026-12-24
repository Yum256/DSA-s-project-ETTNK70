#include<stdio.h>
#include<string.h>

void daoTu(const char s[]){
    char ngan_xep[50][50];
    int dinh = 0;
    int i = 0;
    int n = (int)strlen(s);
    while(i < n){
        while(i < n && s[i] == ' ') i++;
        if(i >= n) break;
        int dai = 0;
        while(i < n && s[i] != ' '){
            ngan_xep[dinh][dai++] = s[i++];
        }
        ngan_xep[dinh][dai] = '\0';
        dinh++;
    }
    while(dinh > 0){
        printf("%s", ngan_xep[--dinh]);
        if(dinh > 0){
            putchar(' ');
        }
    }
    printf("\n");
}

int main(){
    daoTu("Preparation Interview Technical");
    daoTu("hello world from C");
    return 0;
}
