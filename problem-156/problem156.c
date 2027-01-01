#include<stdio.h>
#include<string.h>

char anh_xa[256][64];
int da_gan[256];

int da_dung_chuoi(const char tam[], int bo_qua){
    for(int c = 0; c < 256; c++){
        if(c != bo_qua && da_gan[c] && strcmp(anh_xa[c], tam) == 0){
            return 1;
        }
    }
    return 0;
}

int khop_mau(const char chuoi[], int i, int n, const char mau[], int j, int m){
    if(i == n && j == m){
        return 1;
    }
    if(i == n || j == m){
        return 0;
    }
    unsigned char kt = (unsigned char)mau[j];
    if(da_gan[kt]){
        int dai = (int)strlen(anh_xa[kt]);
        if(i + dai > n || strncmp(chuoi + i, anh_xa[kt], (size_t)dai) != 0){
            return 0;
        }
        return khop_mau(chuoi, i + dai, n, mau, j + 1, m);
    }
    for(int dai = 1; i + dai <= n; dai++){
        char tam[64];
        memcpy(tam, chuoi + i, (size_t)dai);
        tam[dai] = '\0';
        if(da_dung_chuoi(tam, (int)kt)){
            continue;
        }
        strcpy(anh_xa[kt], tam);
        da_gan[kt] = 1;
        if(khop_mau(chuoi, i + dai, n, mau, j + 1, m)){
            return 1;
        }
        da_gan[kt] = 0;
        anh_xa[kt][0] = '\0';
    }
    return 0;
}

void kiem_tra(const char chuoi[], const char mau[]){
    memset(da_gan, 0, sizeof(da_gan));
    int n = (int)strlen(chuoi);
    int m = (int)strlen(mau);
    int kq = khop_mau(chuoi, 0, n, mau, 0, m);
    printf("str=%s, pat=%s -> %s\n", chuoi, mau, kq ? "Match" : "No match");
}

int main(){
    kiem_tra("codesleepcode", "XYX");
    kiem_tra("codesleepcode", "XYY");
    kiem_tra("redblueredblue", "abab");
    return 0;
}
