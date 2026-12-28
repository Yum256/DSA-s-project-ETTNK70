#include<stdio.h>

void xoaTrungKe(char s[]){
    if(s[0] == '\0'){
        return;
    }
    int k = 1;
    for(int i = 1; s[i] != '\0'; i++){
        if(s[i] != s[k - 1]){
            s[k++] = s[i];
        }
    }
    s[k] = '\0';
}

int main(){
    char s1[] = "AAABBCDDD";
    char s2[] = "aabbccdda";
    xoaTrungKe(s1);
    xoaTrungKe(s2);
    printf("%s\n", s1);
    printf("%s\n", s2);
    return 0;
}
