#include<stdio.h>

int tri_tuyet_doi(int n){
    return n < 0 ? -n : n;
}

int binh_phuong_cong(int n){
    int x = tri_tuyet_doi(n);
    int kq = 0;
    for(int i = 0; i < x; i++){
        kq += x;
    }
    return kq;
}

int binh_phuong_de_quy(int n){
    int x = tri_tuyet_doi(n);
    if(x == 0){
        return 0;
    }
    int nua = x >> 1;
    if(x & 1){
        return (binh_phuong_de_quy(nua) << 2) + (nua << 2) + 1;
    }
    return binh_phuong_de_quy(nua) << 2;
}

int binh_phuong_bit(int n){
    int a = tri_tuyet_doi(n);
    int b = a;
    int kq = 0;
    while(b > 0){
        if(b & 1){
            kq += a;
        }
        a <<= 1;
        b >>= 1;
    }
    return kq;
}

int main(){
    int ds[] = {8, -12, 0, 15};
    for(int i = 0; i < 4; i++){
        int n = ds[i];
        printf("n=%d -> add=%d, rec=%d, bit=%d\n", n, binh_phuong_cong(n), binh_phuong_de_quy(n), binh_phuong_bit(n));
    }
    return 0;
}
