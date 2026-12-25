#include<stdio.h>

void doiExcel(int n){
    char s[30];
    int dai = 0;
    while(n > 0){
        n--;
        s[dai++] = (char)('A' + (n % 26));
        n /= 26;
    }
    for(int i = dai - 1; i >= 0; i--){
        putchar(s[i]);
    }
    putchar('\n');
}

int main(){
    int a[4] = {1, 26, 27, 703};
    for(int i = 0; i < 4; i++){
        printf("%d -> ", a[i]);
        doiExcel(a[i]);
    }
    return 0;
}
