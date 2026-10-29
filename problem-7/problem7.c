#include<stdio.h>
#include<string.h>

void quayLui(char s[], int i, int n){
    if(i == n){
        printf("%s\n", s);
        return;
    }
    if(s[i] == '?'){
        s[i] = '0';
        quayLui(s, i + 1, n);
        s[i] = '1';
        quayLui(s, i + 1, n);
        s[i] = '?';
    } else {
        quayLui(s, i + 1, n);
    }
}

void problem7(const char mau[]){
    char s[105];
    strcpy(s, mau);
    printf("Pattern: %s\n", mau);
    quayLui(s, 0, (int)strlen(s));
    printf("\n");
}

int main(){
    problem7("1?11?00?1?");
    problem7("0?1");
    return 0;
}
