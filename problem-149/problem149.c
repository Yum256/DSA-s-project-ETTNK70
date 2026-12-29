#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define SO_KY_TU 26

typedef struct NutTrie {
    struct NutTrie *con[SO_KY_TU];
    int dem;
} NutTrie;

char kqTu[50];
int kqDem;

NutTrie *taoNut(void){
    NutTrie *p = (NutTrie*)malloc(sizeof(NutTrie));
    p->dem = 0;
    for(int i = 0; i < SO_KY_TU; i++){
        p->con[i] = NULL;
    }
    return p;
}

void chen(NutTrie *goc, const char s[]){
    NutTrie *ht = goc;
    for(int i = 0; s[i] != '\0'; i++){
        int id = s[i] - 'a';
        if(ht->con[id] == NULL){
            ht->con[id] = taoNut();
        }
        ht = ht->con[id];
    }
    ht->dem++;
}

void duyet(NutTrie *goc, char luu[], int dai){
    if(goc->dem > kqDem){
        kqDem = goc->dem;
        luu[dai] = '\0';
        strcpy(kqTu, luu);
    }
    for(int i = 0; i < SO_KY_TU; i++){
        if(goc->con[i] != NULL){
            luu[dai] = (char)('a' + i);
            duyet(goc->con[i], luu, dai + 1);
        }
    }
}

void giaiPhong(NutTrie *goc){
    if(goc == NULL){
        return;
    }
    for(int i = 0; i < SO_KY_TU; i++){
        giaiPhong(goc->con[i]);
    }
    free(goc);
}

int main(){
    const char *ds[] = {"code", "coder", "coding", "code", "coder", "code", "apple"};
    int n = (int)(sizeof(ds) / sizeof(ds[0]));
    NutTrie *goc = taoNut();
    for(int i = 0; i < n; i++){
        chen(goc, ds[i]);
    }
    char luu[50];
    kqDem = 0;
    duyet(goc, luu, 0);
    printf("%s (%d)\n", kqTu, kqDem);
    giaiPhong(goc);
    return 0;
}
