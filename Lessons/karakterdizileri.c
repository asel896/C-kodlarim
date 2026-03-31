/*
#include <stdio.h>

int main() {

    char isim[]="asel";

    printf("%c",isim[1]);


    return 0;
}
    */



#include <stdio.h>

int main(){

    char isim[20];

    printf("isminizi girin:");

    scanf("%s",isim); // scanf sadece bosluk gorene kadar alir
// karakter dizilerini aldigimiz zaman basina ampersampt & koymuyoruz


    printf("isminizi girin: %s",isim);

    return 0;
}