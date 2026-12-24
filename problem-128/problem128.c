#include<stdio.h>
#include<string.h>

int kiemTraTam(const char s[], int l, int r, int dai, int n){
    while(l >= 0 && r < dai && s[l] == s[r]){
        if(r - l + 1 == n){
            return 1;
        }
        if(r - l + 1 > n){
            return 0;
        }
        l--;
        r++;
    }
    return 0;
}

int laXoayDoiXung(const char s[]){
    int n = (int)strlen(s);
    if(n <= 1){
        return 1;
    }
    char gap[210];
    strcpy(gap, s);
    strcat(gap, s);
    int dai = 2 * n;
    for(int i = 0; i < dai; i++){
        if(kiemTraTam(gap, i, i, dai, n) || kiemTraTam(gap, i, i + 1, dai, n)){
            return 1;
        }
    }
    return 0;
}

int main(){
    const char *t[2] = {"ABCDCBA", "CBAABCD"};
    const char *t2 = "ABABAC";
    printf("%s -> %s\n", t[0], laXoayDoiXung(t[0]) ? "Yes" : "No");
    printf("%s -> %s\n", t[1], laXoayDoiXung(t[1]) ? "Yes" : "No");
    printf("%s -> %s\n", t2, laXoayDoiXung(t2) ? "Yes" : "No");
    return 0;
}
