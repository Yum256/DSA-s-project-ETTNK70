#include<stdio.h>
#include<string.h>

void hoan_doi(char *a, char *b){
    char tam = *a;
    *a = *b;
    *b = tam;
}

void quay_lui(char s[], int n, int k, int vt, char kq[]){
    if(strcmp(s, kq) < 0){
        strcpy(kq, s);
    }
    if(k == 0 || vt == n - 1){
        return;
    }
    char nho = s[vt];
    for(int i = vt + 1; i < n; i++){
        if(s[i] < nho){
            nho = s[i];
        }
    }
    if(nho == s[vt]){
        quay_lui(s, n, k, vt + 1, kq);
        return;
    }
    for(int i = vt + 1; i < n; i++){
        if(s[i] == nho){
            hoan_doi(&s[vt], &s[i]);
            quay_lui(s, n, k - 1, vt + 1, kq);
            hoan_doi(&s[vt], &s[i]);
        }
    }
}

void tim_so_nho_nhat(const char dau_vao[], int k){
    char s[64], kq[64];
    strcpy(s, dau_vao);
    strcpy(kq, dau_vao);
    int n = (int)strlen(s);
    quay_lui(s, n, k, 0, kq);
    printf("s=%s, k=%d -> %s\n", dau_vao, k, kq);
}

int main(){
    tim_so_nho_nhat("934651", 1);
    tim_so_nho_nhat("934651", 2);
    tim_so_nho_nhat("52341", 2);
    return 0;
}
