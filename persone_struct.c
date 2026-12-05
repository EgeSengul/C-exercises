#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct{

char sifre[20];
char ad[10];
char soyad[10];
int yas;
float maas;
char cinsiyet[10];



}kisi;


int personel_bilgisi(kisi *p,int n){

for(int i = 0;i<n;i++){
while(getchar() != '\n');
printf("%d.elaman bilgileri :\n",i+1);
printf ("adi : ");
fgets(p[i].ad,sizeof(p[i].ad),stdin);
p[i].ad[strcspn(p[i].ad,"\n")] = '\0';
printf("soyad : ");
fgets(p[i].soyad,sizeof(p[i].soyad),stdin);
p[i].soyad[strcspn(p[i].soyad,"\n")] = '\0';
fgets(p[i].cinsiyet,sizeof(p[i].cinsiyet),stdin);
p[i].cinsiyet[strcspn(p[i].cinsiyet,"\n")] = '\0';
printf("\nsifre :");
//if(scanf(" %d",&p[i].sifre) != 1) return -1;
fgets(p[i].sifre,sizeof(p[i].sifre),stdin);
p[i].sifre[strcspn(p[i].sifre,"\n")] = '\0';
printf("yas :");
if(scanf(" %d",&p[i].yas) != 1) return -1;
printf("maas :");
if(scanf(" %f",&p[i].maas) != 1) return -1;

}

}

int sirala(kisi *start,kisi *end){
//adlara gore
//quick sort tekrar olur hem de
if(start<end){
int duvar = -1,gozlemci = 0;
kisi buffer;

while((start+gozlemci) < end){

if(start[gozlemci].ad[0] < end->ad[0]){

buffer = start[duvar+1];
start[duvar+1] = start[gozlemci];
start[gozlemci] = buffer;



duvar++;
}


gozlemci++;

}//while

buffer = start[gozlemci];
start[gozlemci]=start[duvar+1];
start[duvar+1] = buffer;

sirala(start,&start[duvar]);
sirala(&start[duvar+2],end);

}//ana if



}




//kodun amaci girilen bilgileri ada gore siralamak




int dosyaya_yazdirma(kisi *p,int n){

FILE *dosya;
dosya=fopen("personel.txt","w");
if(dosya == NULL) {
printf("dosya acilamadi");
return -1;
}

for(int i =0;i<n;i++){
fprintf(dosya,"%d.kisi = ",i+1);
fprintf(dosya,"%s ",p[i].ad);
fprintf(dosya,"%s ",p[i].soyad);
fprintf(dosya,"%s ",p[i].cinsiyet);
fprintf(dosya,"%d ",p[i].yas);
fprintf(dosya,"%s ",p[i].sifre);
fprintf(dosya,"%f ",p[i].maas);
fprintf(dosya,"\n");


}

fclose(dosya);



}



int main(){
int n;
kisi *personel,*baslangic,*bitis;
printf("kac eleman var ? :  ");
if(scanf("%d",&n) != 1 && n<1) return -1;
personel = (kisi *) malloc(n*sizeof(kisi));
baslangic = personel;
bitis = &personel[n-1];
personel_bilgisi(personel,n);
sirala(baslangic,bitis);
dosyaya_yazdirma(personel,n);

free(personel);





}
