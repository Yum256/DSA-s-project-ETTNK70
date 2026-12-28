#include<stdio.h>
#include<string.h>

int main(){
    char s1[] = "Hello World";
    char s2[] = "DSA C";
    char *ds[2] = {s1, s2};
    for(int t = 0; t < 2; t++){
        char *s = ds[t];
        int l = 0, r = (int)strlen(s) - 1;
        while(l < r){
            char tam = s[l];
            s[l] = s[r];
            s[r] = tam;
            l++;
            r--;
        }
        printf("%s\n", s);
    }
    return 0;
}
