#include <stdio.h>


void  listele (int sayi,int sayac){

if (sayac >= sayi) printf ("%d",sayac);
else{
printf ("%d\n",sayac);
listele (sayi,sayac+2);
}

}

int main(){
int x,sayac=1;
printf ("bir sayi giriniz : ");
if(scanf ("%d",&x) != 1) return -1;
if (x%2==0) x -= 1;

listele(x,sayac);

}
