#include<stdio.h>
#include<string.h>

#define MAX_H 10
#define MAX_C 10

int hop_le(char bang[MAX_H][MAX_C], int m, int n, int r, int c, char kt){
    if(r > 0 && bang[r - 1][c] == kt){
        return 0;
    }
    if(c > 0 && bang[r][c - 1] == kt){
        return 0;
    }
    if(r + 1 < m && bang[r + 1][c] == kt){
        return 0;
    }
    if(c + 1 < n && bang[r][c + 1] == kt){
        return 0;
    }
    return 1;
}

int kiem_tra_ket_qua(char bang[MAX_H][MAX_C], int m, int n, int tren[], int duoi[], int trai[], int phai[]){
    for(int i = 0; i < m; i++){
        int dem_cong = 0, dem_tru = 0;
        for(int j = 0; j < n; j++){
            if(bang[i][j] == '+'){
                dem_cong++;
            } else if(bang[i][j] == '-'){
                dem_tru++;
            }
        }
        if(trai[i] != -1 && dem_cong != trai[i]){
            return 0;
        }
        if(phai[i] != -1 && dem_tru != phai[i]){
            return 0;
        }
    }
    for(int j = 0; j < n; j++){
        int dem_cong = 0, dem_tru = 0;
        for(int i = 0; i < m; i++){
            if(bang[i][j] == '+'){
                dem_cong++;
            } else if(bang[i][j] == '-'){
                dem_tru++;
            }
        }
        if(tren[j] != -1 && dem_cong != tren[j]){
            return 0;
        }
        if(duoi[j] != -1 && dem_tru != duoi[j]){
            return 0;
        }
    }
    return 1;
}

int quay_lui(char bang[MAX_H][MAX_C], const char luat[MAX_H][MAX_C], int m, int n, int tren[], int duoi[], int trai[], int phai[], int r, int c){
    if(r == m){
        return kiem_tra_ket_qua(bang, m, n, tren, duoi, trai, phai);
    }
    int nr = r, nc = c + 1;
    if(nc == n){
        nr = r + 1;
        nc = 0;
    }
    if(luat[r][c] == 'L'){
        if(hop_le(bang, m, n, r, c, '+') && hop_le(bang, m, n, r, c + 1, '-')){
            bang[r][c] = '+';
            bang[r][c + 1] = '-';
            if(quay_lui(bang, luat, m, n, tren, duoi, trai, phai, nr, nc)){
                return 1;
            }
            bang[r][c] = 'X';
            bang[r][c + 1] = 'X';
        }
        if(hop_le(bang, m, n, r, c, '-') && hop_le(bang, m, n, r, c + 1, '+')){
            bang[r][c] = '-';
            bang[r][c + 1] = '+';
            if(quay_lui(bang, luat, m, n, tren, duoi, trai, phai, nr, nc)){
                return 1;
            }
            bang[r][c] = 'X';
            bang[r][c + 1] = 'X';
        }
        if(quay_lui(bang, luat, m, n, tren, duoi, trai, phai, nr, nc)){
            return 1;
        }
        return 0;
    }
    if(luat[r][c] == 'T'){
        if(hop_le(bang, m, n, r, c, '+') && hop_le(bang, m, n, r + 1, c, '-')){
            bang[r][c] = '+';
            bang[r + 1][c] = '-';
            if(quay_lui(bang, luat, m, n, tren, duoi, trai, phai, nr, nc)){
                return 1;
            }
            bang[r][c] = 'X';
            bang[r + 1][c] = 'X';
        }
        if(hop_le(bang, m, n, r, c, '-') && hop_le(bang, m, n, r + 1, c, '+')){
            bang[r][c] = '-';
            bang[r + 1][c] = '+';
            if(quay_lui(bang, luat, m, n, tren, duoi, trai, phai, nr, nc)){
                return 1;
            }
            bang[r][c] = 'X';
            bang[r + 1][c] = 'X';
        }
        if(quay_lui(bang, luat, m, n, tren, duoi, trai, phai, nr, nc)){
            return 1;
        }
        return 0;
    }
    return quay_lui(bang, luat, m, n, tren, duoi, trai, phai, nr, nc);
}

void giai_nam_cham(const char luat[MAX_H][MAX_C], int m, int n, int tren[], int duoi[], int trai[], int phai[]){
    char bang[MAX_H][MAX_C];
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            bang[i][j] = 'X';
        }
    }
    if(quay_lui(bang, luat, m, n, tren, duoi, trai, phai, 0, 0)){
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(j > 0){
                    printf(" ");
                }
                printf("%c", bang[i][j]);
            }
            printf("\n");
        }
    } else {
        printf("No solution\n");
    }
}

int main(){
    const char luat1[MAX_H][MAX_C] = {
        "LRLRTT",
        "LRLRBB",
        "TTTTLR",
        "BBBBTT",
        "LRLRBB"
    };
    int tren1[] = {1, -1, -1, 2, 1, -1};
    int duoi1[] = {2, -1, -1, 2, -1, 3};
    int trai1[] = {2, 3, -1, -1, -1};
    int phai1[] = {-1, -1, -1, 1, -1};
    printf("Case 1:\n");
    giai_nam_cham(luat1, 5, 6, tren1, duoi1, trai1, phai1);

    const char luat2[MAX_H][MAX_C] = {
        "LR",
        "LR"
    };
    int tren2[] = {1, 1};
    int duoi2[] = {1, 1};
    int trai2[] = {1, 1};
    int phai2[] = {1, 1};
    printf("Case 2:\n");
    giai_nam_cham(luat2, 2, 2, tren2, duoi2, trai2, phai2);
    return 0;
}
