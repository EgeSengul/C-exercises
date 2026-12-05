#include <stdio.h>


void bolme (int bolunen, int bolen,int sayac){
if (bolen*sayac == bolunen) printf ("bolum : %d",sayac);
else if (bolen*sayac > bolunen)printf("bu sayi tam bolunmez ama sonuc %d,x'li bir sayidir",sayac-1);
else{

bolme (bolunen,bolen,sayac+1);
}
}


int main(){

int bolunen,bolen;
printf ("boluneni giriniz :");    
if (scanf(" %d",&bolunen) != 1) return -1;
printf ("boleni giriniz :");
if (scanf (" %d",&bolen) != 1 || bolen == 0 ) return -1;
bolme (bolunen,bolen,1);




}
