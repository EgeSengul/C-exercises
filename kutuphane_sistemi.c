#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct{

char kitap_adi[30];
char yazar[15];
float fiyat;
int sayfa;



}kitaplar;


int  bilgi_ekle(kitaplar *k,int kapasite,int *el){
static int i = 0;
printf("Lutfen kitabin adini giriniz :");
fgets(k[i].kitap_adi,sizeof(k[i].kitap_adi),stdin);
k[i].kitap_adi[strcspn(k[i].kitap_adi,"\n")] = '\0';
printf("kitabin yazari : ");
fgets(k[i].yazar,sizeof(k[i].yazar),stdin);
k[i].yazar[strcspn(k[i].yazar,"\n")] = '\0';
printf("sayfa sayisi giriniz :");
if(scanf("%d",&k[i].sayfa) != 1) return -1;
printf("fiyat giriniz : ");
if(scanf(" %f",&k[i].fiyat) != 1) return -1;


*el = *el + 1;
i++;

}


int bilgi_goster(kitaplar *k,int el,int sayac){//ozyinelemeli sekilde bunu yazmanin belirsiz oldugunun
//farkindayim ama bu ALISTIRMA yani gunluk kullanilacak sistem degil
//farkli seyler denemek normaldir kod yazarken 
printf("\n");

if(sayac == el);//bir return olmasina gerek yok kendi fonksiyon bitince cikiyor zaten elseye girmeyecegi icin


else{
printf("kitap adi : %s\n",k[sayac].kitap_adi);
printf ("yazar : %s\n",k[sayac].yazar);
printf("fiyat : %f\n",k[sayac].fiyat);
printf("sayfa sayisi : %d",k[sayac].sayfa);

bilgi_goster(k,el,sayac+1);
}

}

void yazar_kitap_goster(kitaplar *k,int el){
int i;
char ad[15];
printf("\nyazarin adini giriniz (buyuk kucuk harf dikkat))\n");
fgets(ad,sizeof(ad),stdin);
ad[strcspn(ad,"\n")] = '\0';
for(i = 0 ;i<el;i++){
if(strcmp(ad,k[i].yazar) == 0){ //strcmp bir cikartma islemdiir mesela ikisi de ahmet olsa a-a   h-h m-m e-e t-t  bunlar ayni oldugu icin 0 gelir yani == 0 mi diye bakmaliyim

printf("kitap : %s\n",k[i].kitap_adi);
printf("sayfa : %d\n",k[i].sayfa);
printf("fiyat : %f\n",k[i].fiyat);

}

}

}







int main(){

int eleman_sayisi=0;
int kapasite = 10;
int n= -1;
kitaplar *kitap;

kitap = (kitaplar*) malloc(kapasite*sizeof(kitaplar));

while(n != 5){



if(eleman_sayisi == kapasite){
kapasite *= 2;
kitap = realloc(kitap,kapasite*sizeof(kitaplar));

}

do{
printf("\n1.kitap bilgisi ekleyiniz\n2.kitap bilgilerini goster\n3.yazara ait tum kitaplari goster\n4.kutuphanedeki kitap sayisini goster\n5.cikis\n");
printf("----------KUTUPAHNE SISTEMI----------\n");
if(scanf("%d",&n) != 1) return -1;
if(n==5) return -1;

}while(n>5 || n<1);

while(getchar() != '\n');


switch(n){

case 1: bilgi_ekle(kitap,kapasite,&eleman_sayisi);
break;
case 2: bilgi_goster(kitap,eleman_sayisi,0);
break;
case 3: yazar_kitap_goster(kitap,eleman_sayisi);
break;
case 4: printf("%d",eleman_sayisi);

}

}




}

