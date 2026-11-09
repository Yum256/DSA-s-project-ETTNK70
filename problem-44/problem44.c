#include<stdio.h>

double muDeQuy(double x, long long n){
    if(n == 0){
        return 1.0;
    }
    if(n < 0){
        return 1.0 / muDeQuy(x, -n);
    }
    double nua = muDeQuy(x, n / 2);
    if(n % 2 == 0){
        return nua * nua;
    }
    return x * nua * nua;
}

double muLap(double x, long long n){
    if(n < 0){
        x = 1.0 / x;
        n = -n;
    }
    double kq = 1.0;
    while(n > 0){
        if(n & 1){
            kq *= x;
        }
        x *= x;
        n >>= 1;
    }
    return kq;
}

int main(){
    printf("2^10: rec=%.4f iter=%.4f\n", muDeQuy(2.0, 10), muLap(2.0, 10));
    printf("2^-3: rec=%.4f iter=%.4f\n", muDeQuy(2.0, -3), muLap(2.0, -3));
    printf("5^0 : rec=%.4f iter=%.4f\n", muDeQuy(5.0, 0), muLap(5.0, 0));
    return 0;
}
