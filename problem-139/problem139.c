#include<stdio.h>

void kKhacNhau(const char s[], int k){
    int dem[256] = {0};
    int khac = 0, l = 0, dau = 0, dai = 0;
    for(int r = 0; s[r] != '\0'; r++){
        unsigned char c = (unsigned char)s[r];
        if(dem[c] == 0){
            khac++;
        }
        dem[c]++;
        while(khac > k){
            unsigned char cl = (unsigned char)s[l];
            dem[cl]--;
            if(dem[cl] == 0){
                khac--;
            }
            l++;
        }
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
    kKhacNhau("abcbdbdbbdcdabd", 2);
    kKhacNhau("abcbdbdbbdcdabd", 3);
    return 0;
}
