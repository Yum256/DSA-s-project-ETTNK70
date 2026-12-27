#include<stdio.h>
#include<string.h>

char luu[200][50];
int sl;

void themNeuMoi(const char s[], int l, int r){
    int dai = r - l + 1;
    char tam[50];
    memcpy(tam, s + l, (size_t)dai);
    tam[dai] = '\0';
    for(int i = 0; i < sl; i++){
        if(strcmp(luu[i], tam) == 0){
            return;
        }
    }
    strcpy(luu[sl++], tam);
}

void inTatCa(const char s[]){
    int n = (int)strlen(s);
    sl = 0;
    for(int i = 0; i < n; i++){
        int l = i, r = i;
        while(l >= 0 && r < n && s[l] == s[r]){
            themNeuMoi(s, l, r);
            l--;
            r++;
        }
        l = i;
        r = i + 1;
        while(l >= 0 && r < n && s[l] == s[r]){
            themNeuMoi(s, l, r);
            l--;
            r++;
        }
    }
    for(int i = 0; i < sl; i++){
        printf("%s ", luu[i]);
    }
    printf("\n");
}

int main(){
    inTatCa("google");
    inTatCa("aaa");
    return 0;
}
