#include<stdio.h>

int diVong(const char s[]){
    int x = 0, y = 0, huong = 0;
    int dx[4] = {0, 1, 0, -1};
    int dy[4] = {1, 0, -1, 0};
    for(int i = 0; s[i] != '\0'; i++){
        if(s[i] == 'M'){
            x += dx[huong];
            y += dy[huong];
        } else if(s[i] == 'R'){
            huong = (huong + 1) % 4;
        } else if(s[i] == 'L'){
            huong = (huong + 3) % 4;
        }
    }
    return x == 0 && y == 0;
}

int main(){
    const char *t[3] = {"MRMRMRM", "MMRMMRMMRMM", "MRMLM"};
    for(int i = 0; i < 3; i++){
        printf("%s -> %s\n", t[i], diVong(t[i]) ? "Circular" : "Not circular");
    }
    return 0;
}
