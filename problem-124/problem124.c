#include<stdio.h>

int khop(char mo, char dong){
    return (mo == '(' && dong == ')') || (mo == '[' && dong == ']') || (mo == '{' && dong == '}');
}

int canBang(const char s[]){
    char ngan_xep[105];
    int dinh = 0;
    for(int i = 0; s[i] != '\0'; i++){
        char c = s[i];
        if(c == '(' || c == '[' || c == '{'){
            ngan_xep[dinh++] = c;
        } else if(c == ')' || c == ']' || c == '}'){
            if(dinh == 0 || !khop(ngan_xep[--dinh], c)){
                return 0;
            }
        }
    }
    return dinh == 0;
}

int main(){
    const char *t[3] = {"{()}[{}]", "{[(])}", "((()"};
    for(int i = 0; i < 3; i++){
        printf("%s -> %s\n", t[i], canBang(t[i]) ? "Balanced" : "Not balanced");
    }
    return 0;
}
