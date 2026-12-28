#include<stdio.h>
#include<string.h>

void doi(char *a, char *b){
    char t = *a;
    *a = *b;
    *b = t;
}

void hoanVi(char s[], int l, int r){
    if(l == r){
        printf("%s\n", s);
        return;
    }
    for(int i = l; i <= r; i++){
        doi(&s[l], &s[i]);
        hoanVi(s, l + 1, r);
        doi(&s[l], &s[i]);
    }
}

int main(){
    char s[] = "ABC";
    hoanVi(s, 0, (int)strlen(s) - 1);
    return 0;
}
