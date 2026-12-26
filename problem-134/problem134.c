#include<stdio.h>
#include<string.h>

int dangCau(const char a[], const char b[]){
    if(strlen(a) != strlen(b)){
        return 0;
    }
    int m1[256], m2[256];
    for(int i = 0; i < 256; i++){
        m1[i] = m2[i] = -1;
    }
    for(int i = 0; a[i] != '\0'; i++){
        unsigned char c1 = (unsigned char)a[i];
        unsigned char c2 = (unsigned char)b[i];
        if(m1[c1] == -1 && m2[c2] == -1){
            m1[c1] = c2;
            m2[c2] = c1;
        } else if(m1[c1] != c2 || m2[c2] != c1){
            return 0;
        }
    }
    return 1;
}

int main(){
    printf("%s\n", dangCau("ACAB", "XCXY") ? "Yes" : "No");
    printf("%s\n", dangCau("foo", "bar") ? "Yes" : "No");
    return 0;
}
