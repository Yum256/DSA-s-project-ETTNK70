#include<stdio.h>

int hopLeIP(const char s[]){
    int i = 0, nhom = 0;
    while(1){
        if(s[i] < '0' || s[i] > '9'){
            return 0;
        }
        int dau = i, gt = 0;
        while(s[i] >= '0' && s[i] <= '9'){
            gt = gt * 10 + (s[i] - '0');
            if(gt > 255){
                return 0;
            }
            i++;
        }
        int dai = i - dau;
        if(dai > 1 && s[dau] == '0'){
            return 0;
        }
        nhom++;
        if(s[i] == '\0'){
            break;
        }
        if(s[i] != '.' || nhom == 4){
            return 0;
        }
        i++;
    }
    return nhom == 4;
}

int main(){
    const char *t[4] = {"192.168.0.1", "256.1.1.1", "192.168.01.1", "1.2.3"};
    for(int i = 0; i < 4; i++){
        printf("%s -> %s\n", t[i], hopLeIP(t[i]) ? "Valid" : "Invalid");
    }
    return 0;
}
