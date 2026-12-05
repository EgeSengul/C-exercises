#include <stdio.h>
#include <stdlib.h>
#include <time.h>
const int  max = 1;

typedef struct{  //typedef <veri> <alias> mesela typedef float virgullu diyince virgullu x diyince float x ile ayni sey olur
int no;
char cvp[10];

}ogrenciler;

typedef struct{

float not;

}sonuclar;


int kontrol (char harf){

if (harf >= 'A' && harf<='E'){
harf += 32;
}
else if (harf <'a' || harf  > 'e')return -1;

}



int main(){
srand(time(NULL));
ogrenciler ogrenci[max];
sonuclar sonuc[max];
char cvp_anahtari[10],harf_kontrol;
float  dogru_sayac = 0,yanlis_sayac=0;
int cvp_atama;

/*for (int i = 0;i < 10;i++){
cvp_atama = rand()%5 + 1;

switch(cvp_atama){

case 1 : cvp_anahtari[i] = 'a';
break;
case 2 : cvp_anahtari[i] = 'b';
break;
case 3 : cvp_anahtari[i] = 'c';
break;
case 4 : cvp_anahtari[i] = 'd';
break;
case 5 : cvp_anahtari[i] = 'e';
break;
}

printf ("%d.sorunun cevabi : %c\n",i+1,cvp_anahtari[i]);

}*/   //otomatik cevap anahtari




/*for (int i = 0;i < 10;i++){

if(scanf(" %c",&cvp_anahtari[i]) != 1 ) return -1;
if (kontrol(cvp_anahtari[i]) == -1) return -1;

}*/   //elim ilen cevap anahtari



for (int i = 0;i<max;i++){
dogru_sayac = 0;
yanlis_sayac = 0;
printf ("ogrenci nolarini  giriniz : ");

if (scanf(" %d",&ogrenci[i].no) != 1) return -1;

printf ("ogrenci cevaplarini giriniz : ");
for (int j = 0;j<10;j++){

if (scanf (" %c",&ogrenci[i].cvp[j]) != 1) return -1;
harf_kontrol = ogrenci[i].cvp[j];
if (kontrol(harf_kontrol) == -1) return -1;

if (ogrenci[i].cvp[j] == cvp_anahtari[j]) dogru_sayac++;

else if (ogrenci[i].cvp[j] != ' ')  yanlis_sayac++; //mantiken bos olunca dogru ifine girmez else ifte de bosluk degilse yanlis olmak zorunda zaten
}
sonuc[i].not = dogru_sayac - (yanlis_sayac/4);


}

for (int i = 0;i<max;i++){

printf ("no : %d net : %.2f\n",ogrenci[i].no,sonuc[i].not);

}







}
