#include<stdio.h>

long long demXau(int n){
    if(n <= 0){
        return 0;
    }
    long long d0 = 1, d1 = 1;
    for(int i = 2; i <= n; i++){
        long long m0 = d0 + d1;
        long long m1 = d0;
        d0 = m0;
        d1 = m1;
    }
    return d0 + d1;
}

void inXau(char s[], int i, int n, int truoc){
    if(i == n){
        s[n] = '\0';
        printf("%s\n", s);
        return;
    }
    s[i] = '0';
    inXau(s, i + 1, n, 0);
    if(truoc == 0){
        s[i] = '1';
        inXau(s, i + 1, n, 1);
    }
}

void problem58(int n){
    char s[50];
    printf("N = %d (count = %lld):\n", n, demXau(n));
    if(n <= 5){
        inXau(s, 0, n, 0);
    }
    printf("\n");
}

int main(){
    problem58(4);
    problem58(5);
    return 0;
}
