#include<stdio.h>
int main(){
    int toplam=0;
    for(int i=0; i<=100; ++i){
        toplam += i;
    }
    printf("Toplam: %d", toplam);
    return 0;
}