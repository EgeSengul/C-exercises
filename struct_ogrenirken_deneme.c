#include <stdio.h>
#include <stdlib.h>
#include <string.h>


typedef struct{

int no;
int yas;
char ad[15];
char soyad[20];


}ogrenci_bilgi;





int main(){

ogrenci_bilgi ogrenci_1,ogrenci_2;
printf ("ogrencinin adini giriniz :");
fgets(ogrenci_1.ad,sizeof(ogrenci_1.ad),stdin);

printf ("soyad giriniz: ");
fgets(ogrenci_1.soyad,sizeof(ogrenci_1.soyad),stdin);
printf ("no giriniz : ");
if (scanf("%d",&ogrenci_1.no) != 1) return -1;
printf ("yas giriniz : ");
if (scanf(" %d",&ogrenci_1.yas) != 1) return -1;

ogrenci_2 = ogrenci_1;


printf ("no %d yas %d ad %s soyad %s",ogrenci_2.no,ogrenci_2.yas,ogrenci_2.ad,ogrenci_2.soyad);




}
