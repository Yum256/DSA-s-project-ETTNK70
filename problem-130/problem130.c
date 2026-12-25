#include<stdio.h>
#include<string.h>

int laXoay(const char a[], const char b[]){
    int m = (int)strlen(a);
    int n = (int)strlen(b);
    if(m != n){
        return 0;
    }
    char gap[210];
    strcpy(gap, a);
    strcat(gap, a);
    return strstr(gap, b) != NULL;
}

int main(){
    printf("%s\n", laXoay("ABCD", "DABC") ? "Yes" : "No");
    printf("%s\n", laXoay("ABCD", "ACBD") ? "Yes" : "No");
    return 0;
}
