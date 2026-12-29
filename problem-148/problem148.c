#include<stdio.h>
#include<stdlib.h>

#define SO_KY_TU 26

typedef struct NutTrie {
    struct NutTrie *con[SO_KY_TU];
    int laCuoi;
} NutTrie;

NutTrie *taoNut(void){
    NutTrie *p = (NutTrie*)malloc(sizeof(NutTrie));
    p->laCuoi = 0;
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
    ht->laCuoi = 1;
}

void in_tien_to_chung(NutTrie *goc){
    NutTrie *ht = goc;
    while(ht != NULL && !ht->laCuoi){
        int dem = 0, vt = -1;
        for(int i = 0; i < SO_KY_TU; i++){
            if(ht->con[i] != NULL){
                dem++;
                vt = i;
            }
        }
        if(dem != 1){
            break;
        }
        putchar('a' + vt);
        ht = ht->con[vt];
    }
    putchar('\n');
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
    const char *ds[] = {"code", "coder", "coding", "codable", "codify"};
    int n = (int)(sizeof(ds) / sizeof(ds[0]));
    NutTrie *goc = taoNut();
    for(int i = 0; i < n; i++){
        chen(goc, ds[i]);
    }
    in_tien_to_chung(goc);
    giaiPhong(goc);
    return 0;
}
