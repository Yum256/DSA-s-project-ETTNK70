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

int tim(NutTrie *goc, const char s[]){
    NutTrie *ht = goc;
    for(int i = 0; s[i] != '\0'; i++){
        int id = s[i] - 'a';
        if(ht->con[id] == NULL){
            return 0;
        }
        ht = ht->con[id];
    }
    return ht != NULL && ht->laCuoi;
}

int rongNut(NutTrie *p){
    for(int i = 0; i < SO_KY_TU; i++){
        if(p->con[i] != NULL){
            return 0;
        }
    }
    return 1;
}

NutTrie *xoaTu(NutTrie *goc, const char s[], int sau){
    if(goc == NULL){
        return NULL;
    }
    if(s[sau] == '\0'){
        goc->laCuoi = 0;
        if(sau > 0 && rongNut(goc)){
            free(goc);
            return NULL;
        }
        return goc;
    }
    int id = s[sau] - 'a';
    goc->con[id] = xoaTu(goc->con[id], s, sau + 1);
    if(sau > 0 && !goc->laCuoi && rongNut(goc)){
        free(goc);
        return NULL;
    }
    return goc;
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
    NutTrie *goc = taoNut();
    chen(goc, "hello");
    chen(goc, "hell");
    chen(goc, "world");
    printf("hello: %d, hell: %d, hel: %d\n", tim(goc, "hello"), tim(goc, "hell"), tim(goc, "hel"));
    goc = xoaTu(goc, "hello", 0);
    printf("After delete hello -> hello: %d, hell: %d\n", tim(goc, "hello"), tim(goc, "hell"));
    giaiPhong(goc);
    return 0;
}
