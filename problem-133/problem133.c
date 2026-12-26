#include<stdio.h>
#include<string.h>

int laAnagram(const char a[], const char b[]){
    if(strlen(a) != strlen(b)){
        return 0;
    }
    int dem[256] = {0};
    for(int i = 0; a[i] != '\0'; i++){
        dem[(unsigned char)a[i]]++;
        dem[(unsigned char)b[i]]--;
    }
    for(int i = 0; i < 256; i++){
        if(dem[i] != 0){
            return 0;
        }
    }
    return 1;
}

int main(){
    printf("%s\n", laAnagram("tommarvoloriddle", "iamlordvoldemort") ? "Yes" : "No");
    printf("%s\n", laAnagram("hello", "world") ? "Yes" : "No");
    return 0;
}
