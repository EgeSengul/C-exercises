#include <stdio.h>

int asal (int sayi,int yarisi){

if (yarisi == 1) return 1;
else if (sayi%yarisi == 0) return 0;
else{
asal (sayi,yarisi-1);
}




}

int main(){

int x,check;
if (scanf ("%d",&x) != 1) return -1;
for (int i = 2;i<=x;i++){
check = asal(i,i/2);
if (check == 1){
printf ("%d ",i);
}

}



}
