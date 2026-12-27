#include<stdio.h>

void tatCaKhacNhau(const char s[]){
    int cuoi[256];
    for(int i = 0; i < 256; i++){
        cuoi[i] = -1;
    }
    int l = 0, dau = 0, dai = 0;
    for(int r = 0; s[r] != '\0'; r++){
        unsigned char c = (unsigned char)s[r];
        if(cuoi[c] >= l){
            l = cuoi[c] + 1;
        }
        cuoi[c] = r;
        if(r - l + 1 > dai){
            dai = r - l + 1;
            dau = l;
        }
    }
    for(int i = dau; i < dau + dai; i++){
        putchar(s[i]);
    }
    printf(" (len=%d)\n", dai);
}

int main(){
    tatCaKhacNhau("findlongestsubstring");
    tatCaKhacNhau("abbcdafeegh");
    return 0;
}
