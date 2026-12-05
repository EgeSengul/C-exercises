#include <stdio.h>
//carpma isareti olmadan carpma islemi yapmak;

int carp(int x , int y,int sayac){

if (sayac == y) return 0;
else {

return x + carp(x,y,sayac+1);

}



}
int main(){

int x,y,carpma;
printf("carpilacak sayilari giriniz : ");
if(scanf("%d%d",&x,&y) != 2) return -1;
if (x>y){
int buffer = y;
y = x;
x = buffer;

}
carpma=carp(x,y,0);
printf ("===============================\n");
printf ("Sonuc:%d",carpma);






}
