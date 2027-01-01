#include<stdio.h>

void in_tap_con(int a[], int n){
    int tong_tap = 1 << n;
    for(int mat_na = 0; mat_na < tong_tap; mat_na++){
        printf("{");
        int dau = 1;
        for(int i = 0; i < n; i++){
            if(mat_na & (1 << i)){
                if(!dau){
                    printf(", ");
                }
                printf("%d", a[i]);
                dau = 0;
            }
        }
        printf("}");
        if(mat_na + 1 < tong_tap){
            printf(" ");
        }
    }
    printf("\n");
}

int main(){
    int a1[] = {1, 2, 3};
    int a2[] = {4, 5};
    printf("Case 1: ");
    in_tap_con(a1, 3);
    printf("Case 2: ");
    in_tap_con(a2, 2);
    return 0;
}
