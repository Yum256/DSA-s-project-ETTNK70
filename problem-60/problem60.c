#include<stdio.h>
#include<string.h>

int tach_tu(const char s[], const char tu[], int soTu){
    int n = (int)strlen(s);
    int dp[105] = {0};
    dp[0] = 1;
    for(int i = 1; i <= n; i++){
        for(int k = 0; k < soTu; k++){
            const char *tu_h = tu + k * 25;
            int dai = (int)strlen(tu_h);
            if(dai <= i && dp[i - dai] && strncmp(s + i - dai, tu_h, (size_t)dai) == 0){
                dp[i] = 1;
                break;
            }
        }
    }
    return dp[n];
}

int main(){
    char tu[][25] = {
        "this", "th", "is", "famous", "word", "break",
        "b", "r", "e", "a", "k", "br", "bre", "brea", "ak", "problem"
    };
    int soTu = (int)(sizeof(tu) / sizeof(tu[0]));
    printf("wordbreakproblem -> %s\n", tach_tu("wordbreakproblem", &tu[0][0], soTu) ? "Yes" : "No");
    printf("thisisnotvalid   -> %s\n", tach_tu("thisisnotvalid", &tu[0][0], soTu) ? "Yes" : "No");
    return 0;
}
