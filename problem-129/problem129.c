#include<stdio.h>
#include<string.h>

void lpsMan(const char s[]){
    int n = (int)strlen(s);
    int dau = 0, dai = 0;
    for(int i = 0; i < n; i++){
        int l = i, r = i;
        while(l >= 0 && r < n && s[l] == s[r]){
            if(r - l + 1 > dai){
                dai = r - l + 1;
                dau = l;
            }
            l--;
            r++;
        }
        l = i;
        r = i + 1;
        while(l >= 0 && r < n && s[l] == s[r]){
            if(r - l + 1 > dai){
                dai = r - l + 1;
                dau = l;
            }
            l--;
            r++;
        }
    }
    for(int i = dau; i < dau + dai; i++){
        putchar(s[i]);
    }
    printf(" (len=%d)\n", dai);
}

int main(){
    lpsMan("ABDCBCDBDCBBC");
    lpsMan("bananas");
    return 0;
}
