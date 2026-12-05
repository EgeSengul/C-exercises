#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main (){
srand(time(NULL));
int bilgisayar,kullanici;
printf("tas(0) , kagit(1) , makas(2) : ");
if(scanf("%d",&kullanici) != 1 && kullanici >= 3) return -1;
bilgisayar = rand()%3;
printf("bilgisayar : %d\n",bilgisayar);
if((kullanici+1)%3 == bilgisayar) printf("bilgisayar kazandi"); //mantik basit  0 1 2     kagit tasi yer makas kagiti yer tas da makasi yer  tas makas orneginden sonuc belli tas
else if((bilgisayar+1)%3 == kullanici) printf("kullanici kazandi");//bu mantikta (2+1) %3 = 0 gelir yani  makasin 1 fazlasinin 3'e bolumu gelir ve dedigim de o  yani 
else printf("berabere");  //ben 2 dersem bilgisayar da 0 derse  bilgisayarin kazanmasi lazim ben makas dedim o tas dedi cunku %3 kalanin sebebi ise basit 0,1,2 arasinda sayilar
//eger bilgisayar+1 diyip biraksaydim 3 olurdu ama 3 diye bir secenek yok o yuzden mod 3 almak zorundayim






}
