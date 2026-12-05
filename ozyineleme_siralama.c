#include <stdio.h>
#include <stdlib.h>
#include <time.h>


void sirala (int *dizi,int len){
int temp;

if (len > 0){

for (int i = 0;i<len;i++){

  if (dizi[i] > dizi[i+1]){

  temp = dizi[i];
  dizi[i] = dizi[i+1];
  dizi[i+1] = temp;

}


}

sirala(dizi,len-1);

}




}

int main(){
srand(time(NULL));
int dizi[5],eb;
for (int i = 0;i<5;i++){
*(dizi+i) = rand()%50;

}
eb = dizi[0];
sirala(dizi,4);
for (int i = 0;i<5;i++){

printf ("%d ",*(dizi+i));

}


}
