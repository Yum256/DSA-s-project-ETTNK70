#include<stdio.h>

int coNgoacThua(const char s[]){
    char ngan_xep[105];
    int dinh = 0;
    for(int i = 0; s[i] != '\0'; i++){
        if(s[i] == ')'){
            int dem = 0;
            while(dinh > 0 && ngan_xep[--dinh] != '('){
                dem++;
            }
            if(dem == 0){
                return 1;
            }
        } else {
            ngan_xep[dinh++] = s[i];
        }
    }
    return 0;
}

int main(){
    const char *t[3] = {"((x+y))+z", "((x+y))", "(x+y)*(z+w)"};
    for(int i = 0; i < 3; i++){
        printf("%s -> %s\n", t[i], coNgoacThua(t[i]) ? "Duplicate found" : "No duplicate");
    }
    return 0;
}
