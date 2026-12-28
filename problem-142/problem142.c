#include<stdio.h>
#include<string.h>

void kmp(const char s[], const char p[]){
    int n = (int)strlen(s);
    int m = (int)strlen(p);
    if(m == 0 || m > n){
        printf("No match\n");
        return;
    }
    int lps[105] = {0};
    for(int i = 1, dai = 0; i < m; ){
        if(p[i] == p[dai]){
            lps[i++] = ++dai;
        } else if(dai > 0){
            dai = lps[dai - 1];
        } else {
            lps[i++] = 0;
        }
    }
    int thay = 0;
    for(int i = 0, j = 0; i < n; ){
        if(s[i] == p[j]){
            i++;
            j++;
            if(j == m){
                printf("%d ", i - m);
                thay = 1;
                j = lps[j - 1];
            }
        } else if(j > 0){
            j = lps[j - 1];
        } else {
            i++;
        }
    }
    if(!thay){
        printf("No match");
    }
    printf("\n");
}

int main(){
    kmp("ABABDABACDABABCABAB", "ABABCABAB");
    kmp("ABCABAABCABAC", "CAB");
    return 0;
}
