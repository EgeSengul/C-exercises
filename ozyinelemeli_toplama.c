#include <stdio.h>

int topla (int sayi){

if (sayi == 1) return 1;
else return sayi + topla(sayi-1);


}



int main(){

int x;
printf ("bir sayi giriniz :");
if (scanf("%d",&x) != 1) return -1;
printf ("%d",topla(x));


}
