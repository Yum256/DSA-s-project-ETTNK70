#include<stdio.h>

void xoaABC(char s[]){
    int k = 0;
    for(int i = 0; s[i] != '\0'; i++){
        if(s[i] == 'C'){
            continue;
        }
        if(s[i] == 'B' && k > 0 && s[k - 1] == 'A'){
            k--;
            continue;
        }
        s[k++] = s[i];
    }
    s[k] = '\0';
}

int main(){
    char s1[] = "CBAABCAB";
    char s2[] = "ABACB";
    xoaABC(s1);
    xoaABC(s2);
    printf("%s\n", s1);
    printf("%s\n", s2);
    return 0;
}
