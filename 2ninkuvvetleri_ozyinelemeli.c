#include <stdio.h>
#include <stdlib.h>

int  ikius (int us,int sayac){
static int sonuc=1;
 if (sayac <= us){
sonuc = sonuc*2;
printf ("%d\n",sonuc);

ikius(us,sayac+1);
}
}

int main(){

int x;
printf ("2 uzeri kac ? : ");
if (scanf("%d",&x) != 1) return -1;
printf ("1\n");
if (x == 0){
return 0;
}
ikius(x,1);







}
