#include <stdio.h>



int fak (int x){
if (x==1) return 1;
else return x*fak(x-1);

}



int main(){


int x;
printf ("sayi giriniz : ");
if (scanf ("%d",&x) != 1) return -1;
if (x == 0){
 printf ("cevap : 1");
  return 0;
}
printf ("cevap : %d",fak(x));

}
