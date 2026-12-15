#include<stdio.h>

int main(){
    int gio[3] = {5, 12, 9};
    int phut[3] = {30, 0, 0};
    for(int i = 0; i < 3; i++){
        int h = gio[i] % 12;
        int m = phut[i];
        double gocH = h * 30.0 + m * 0.5;
        double gocM = m * 6.0;
        double chenh = gocH - gocM;
        if(chenh < 0){
            chenh = -chenh;
        }
        if(chenh > 180.0){
            chenh = 360.0 - chenh;
        }
        printf("%02d:%02d -> %.1f degrees\n", gio[i], m, chenh);
    }
    return 0;
}
