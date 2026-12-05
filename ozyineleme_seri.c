#include <stdio.h>

void seri(int ilk,int max,int n){

if (ilk <= max){

printf ("%d\n",ilk);
seri(ilk+n,max,n);
}



}



int main(){

int ilk,max,artis;

printf ("ilki giriniz :");
if (scanf("%d",&ilk) != 1) return -1;
printf ("maxi giriniz :");
if (scanf(" %d",&max) != 1) return -1;
printf ("artisi giriniz :");
if (scanf(" %d",&artis) != 1) return -1;
seri(ilk,max,artis);


}
