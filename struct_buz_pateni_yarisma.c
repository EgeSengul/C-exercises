#include <stdio.h>
#include <string.h>




struct yarismaci {

float puan[10],performans;
char ad[20];
char soyad[20];



};



float puanlama (struct yarismaci *racer){

float toplam = racer->puan[0],eb=racer->puan[0],ek=racer->puan[0];//usendigim icin toplami direkt racer.puan[0]'dan baslattim

for (int i = 0 ; i<9;i++){

if (racer -> puan[i+1] > eb)eb = racer -> puan[i+1];
if (racer -> puan[i+1] < ek)ek = racer -> puan[i+1];

toplam = toplam + racer->puan[i+1];

}

toplam = (toplam - eb - ek);
toplam = toplam/8;
return toplam;



}

int puanal (struct yarismaci *racer){

for (int i = 0;i<10;i++){
printf ("%d.hakem : ",i+1);
if (scanf(" %f",&racer->puan[i]) != 1 || racer->puan[i] < 0 || racer->puan[i] > 6) return -1;

}

}



int main(){


struct yarismaci racer;


printf ("yarismacinin adini giriniz: ");
fgets(racer.ad,sizeof(racer.ad),stdin);
racer.ad[strcspn(racer.ad,"\n")] = '\0';
printf ("yarismacinin soyadini giriniz: ");
fgets(racer.soyad,sizeof(racer.soyad),stdin);
racer.soyad[strcspn(racer.soyad,"\n")] = '\0';
printf ("hakem puanlarini giriniz (0-6 arasi) : ");
puanal(&racer);
racer.performans = puanlama(&racer);
printf ("performans : %.2f",racer.performans);




}
