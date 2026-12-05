#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void dizi_al (int *p , int n){

for (int i=0;i<n;i++){
scanf ("%d",(p+i));

}
}
void dizi_ekle (int *p1,int *p2,int n1,int n2){


for (int i = n1;i<n1+n2;i++){

*(p1+i) = *p2;
p2++;

}


}


int main(){

int a,b;
printf ("ilk dizi kac elemanli olsun ? :");
if (scanf ("%d",&a) != 1 || a<0) return -1;
printf ("\nikinci dizi kac elemanli olsun ? :");
if (scanf (" %d",&b) != 1 || b<0) return -1;
if (a>1000||b>1000){
    printf ("elemanlar cok buyuk");
    return -1;
}

int A[a+b],B[b],*p1=A,*p2=B;//A[a+b] cunku uzerine ekleyince overflow yasamamam lazim

printf ("ilk dizinin elemanlarini giriniz\n");
dizi_al(p1,a);
printf ("ikinci dizinin elemanlarini giriniz\n");
dizi_al(p2,b);
dizi_ekle(p1,p2,a,b);
printf ("eklenmis hali\n");
for (;p1<A+(a+b);p1++){//sekil sukulluk :D p1=A yapmamak ow yeah -_- xd
    printf ("%d ",*p1);

}
}






