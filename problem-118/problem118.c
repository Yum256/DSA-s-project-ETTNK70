#include<stdio.h>

void sap_xep_dem(int a[], int n, int lon_nhat){
    int dem[105] = {0};
    int kq[105];
    for(int i = 0; i < n; i++){
        dem[a[i]]++;
    }
    for(int i = 1; i <= lon_nhat; i++){
        dem[i] += dem[i - 1];
    }
    for(int i = n - 1; i >= 0; i--){
        kq[--dem[a[i]]] = a[i];
    }
    for(int i = 0; i < n; i++){
        a[i] = kq[i];
    }
}

int main(){
    int a[] = {4, 2, 10, 10, 1, 4, 2, 1, 10};
    int n = (int)(sizeof(a) / sizeof(a[0]));
    sap_xep_dem(a, n, 10);
    for(int i = 0; i < n; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
