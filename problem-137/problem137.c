#include<stdio.h>
#include<string.h>

void rle(const char s[]){
    int n = (int)strlen(s);
    int i = 0;
    while(i < n){
        int dem = 1;
        while(i + dem < n && s[i + dem] == s[i]){
            dem++;
        }
        printf("%c%d", s[i], dem);
        i += dem;
    }
    putchar('\n');
}

int main(){
    rle("WWWWWWWWWWWWBWWWWWWWWWWWWBBB");
    rle("AAABBBCCDA");
    return 0;
}
