#include<stdio.h>

double chia(double x, double y){
    if(y == 0){
        return 0;
    }
    int dau = 1;
    if(x < 0){
        x = -x;
        dau = -dau;
    }
    if(y < 0){
        y = -y;
        dau = -dau;
    }
    double l = 0.0, r = 1.0;
    while(r * y < x){
        r *= 2.0;
    }
    for(int i = 0; i < 100; i++){
        double giua = (l + r) * 0.5;
        if(giua * y < x){
            l = giua;
        } else {
            r = giua;
        }
    }
    return dau * ((l + r) * 0.5);
}

int main(){
    printf("22 / 7 = %.6f\n", chia(22, 7));
    printf("-15 / 4 = %.6f\n", chia(-15, 4));
    printf("10 / -2 = %.6f\n", chia(10, -2));
    return 0;
}
