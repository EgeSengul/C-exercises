#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct ogrenci{

char adsoyad[30];
char ders[20];
int vize1,vize2,final;
float ortalama;

};
int main(){
int n;
printf("kac ogrencinin ders notlari bilgisine bakilacak ? :");
if(scanf("%d",&n) != 1 ||n <= 0) return -1;
struct ogrenci ogr[n];

FILE *folder;

folder = fopen("ders.txt","w");

if (folder == NULL) printf("dosya olusturulamadi");

else{
for (int i = 0;i<n;i++){
while(getchar() != '\n');

printf ("ogrencinin adi : ");
fgets(ogr[i].adsoyad,sizeof(ogr[i].adsoyad),stdin);
ogr[i].adsoyad[strcspn(ogr[i].adsoyad,"\n")] = '\0';

printf("\nogrencinin hangi dersi : ");
fgets(ogr[i].ders,sizeof(ogr[i].ders),stdin);
ogr[i].ders[strcspn(ogr[i].ders,"\n")] = '\0';

printf ("\nsirasiyla vize1 vize2 ve final notlarini giriniz : ");
if(scanf("%d%d%d",&ogr[i].vize1,&ogr[i].vize2,&ogr[i].final) != 3) return -1;

ogr[i].ortalama = (float)ogr[i].vize1 *0.2  + (float)ogr[i].vize2 *0.2 + (float)ogr[i].final*0.6;

}

for (int i = 0;i<n;i++){
fprintf(folder,"Ad-Soyad : %s | Ders: %s | vize1: %d | vize2: %d | final: %d | Ortalama :%.2f\n",ogr[i].adsoyad,ogr[i].ders,ogr[i].vize1,ogr[i].vize2,ogr[i].final,ogr[i].ortalama);


}

}


fclose(folder);

}
