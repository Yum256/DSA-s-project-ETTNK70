#include<stdio.h>

void xoaCachThua(char s[]){
    int i = 0, k = 0, cach = 0;
    while(s[i] == ' '){
        i++;
    }
    while(s[i] != '\0'){
        if(s[i] == ' '){
            cach = 1;
        } else {
            if(cach && k > 0){
                s[k++] = ' ';
            }
            s[k++] = s[i];
            cach = 0;
        }
        i++;
    }
    s[k] = '\0';
}

int main(){
    char s1[] = "   Hello   World   from   C   ";
    char s2[] = "a    b   c";
    xoaCachThua(s1);
    xoaCachThua(s2);
    printf("[%s]\n", s1);
    printf("[%s]\n", s2);
    return 0;
}
