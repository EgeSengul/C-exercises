#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct kisi{


char ad[10],soyad[20];
int yas;
int seviye;

};


typedef struct{
char ekip_adi[20];
  struct kisi oyuncu1;
  struct kisi oyuncu2;
}mekip;


int oyuncu_olusturma (struct kisi *oyuncu){
static int  i = 1;
printf("ekibin %d.uyesinin ismini giriniz : ",i);
fgets(oyuncu->ad,sizeof(oyuncu->ad),stdin);
oyuncu->ad[strcspn(oyuncu->ad,"\n")] = '\0';
printf ("ekibin %d.uyesinin soyadi giriniz : ",i);
fgets(oyuncu->soyad,sizeof(oyuncu->soyad),stdin);
oyuncu->soyad[strcspn(oyuncu->soyad,"\n")] = '\0';
printf ("yasini giriniz : ");
if (scanf("%d",&(oyuncu->yas)) != 1) return -1;
printf("seviyesini giriniz : ");
if(scanf(" %d",&(oyuncu->seviye)) != 1) return -1;
if(i==2){
i=1;
}
else i++;

}



void ekip_olusturma (mekip *ekip){
while(getchar() != '\n');
printf ("ekip adi : ");
fgets(ekip->ekip_adi,sizeof(ekip->ekip_adi),stdin);
ekip->ekip_adi[strcspn(ekip->ekip_adi,"\n")] = '\0';
printf("1.oyuncu :\n");
oyuncu_olusturma(&(ekip->oyuncu1));
printf("2.oyuncu :\n");
while(getchar() != '\n');
oyuncu_olusturma(&(ekip->oyuncu2));

}


int main(){
int n;
printf("kac ekip var ? :");
if(scanf("%d",&n) != 1) return -1;
mekip *ekip = (mekip*) malloc(n*sizeof(mekip));
if (ekip == NULL){
printf("yer ayrilmadi kardesim kusura bakma");
return -1;
}
while(getchar() != '\n');
for (int i = 0;i<n;i++){
printf("%d.ekip : \n",i+1);
ekip_olusturma(&ekip[i]);

}
printf("ekipler olusturuldu\n");

int i=0;
while(1){
printf("%d.ekip :\n ",i+1);
printf("1.oyuncu : \n");
printf ("Ad = %s\n",ekip[i].oyuncu1.ad);
printf("soyad = %s\n",ekip[i].oyuncu1.soyad);
printf("yas = %d\n",ekip[i].oyuncu1.yas);
printf ("seviye = %d\n",ekip[i].oyuncu1.seviye);
printf ("2.oyuncu : \n");
printf ("Ad = %s\n",ekip[i].oyuncu2.ad);
printf("soyad = %s\n",ekip[i].oyuncu2.soyad);
printf("yas = %d\n",ekip[i].oyuncu2.yas);
printf("seviye = %d\n",ekip[i].oyuncu2.seviye);
i++;
if(i==n) break;
}

free(ekip);


}
