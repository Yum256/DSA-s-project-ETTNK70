#include<stdio.h>
#include<string.h>

int day_chung_toi_uu(const char a[], const char b[]){
    int m = (int)strlen(a);
    int n = (int)strlen(b);
    if(n > m){
        const char *tam = a;
        a = b;
        b = tam;
        int t = m;
        m = n;
        n = t;
    }
    int truoc[105] = {0};
    int nay[105] = {0};
    for(int i = 1; i <= m; i++){
        nay[0] = 0;
        for(int j = 1; j <= n; j++){
            if(a[i - 1] == b[j - 1]){
                nay[j] = truoc[j - 1] + 1;
            } else {
                nay[j] = truoc[j] > nay[j - 1] ? truoc[j] : nay[j - 1];
            }
        }
        for(int j = 0; j <= n; j++){
            truoc[j] = nay[j];
        }
    }
    return truoc[n];
}

int main(){
    printf("%d\n", day_chung_toi_uu("ABCBDAB", "BDCABA"));
    printf("%d\n", day_chung_toi_uu("XMJYAUZ", "MZJAWXU"));
    return 0;
}
