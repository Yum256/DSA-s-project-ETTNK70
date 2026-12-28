#include<stdio.h>
#include<string.h>

int main(){
    const char *t[3] = {"ABCDCBA", "madam", "hello"};
    for(int k = 0; k < 3; k++){
        const char *s = t[k];
        int l = 0, r = (int)strlen(s) - 1, kt = 1;
        while(l < r){
            if(s[l] != s[r]){
                kt = 0;
                break;
            }
            l++;
            r--;
        }
        printf("%s -> %s\n", s, kt ? "Palindrome" : "Not palindrome");
    }
    return 0;
}
