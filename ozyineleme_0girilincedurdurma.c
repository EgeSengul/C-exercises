#include <stdio.h>
#include <stdlib.h>

int  programi_sonlandirma (int x){


if (x != 0){
scanf ("%d",&x);
programi_sonlandirma(x);

}
else{
//return 0;
exit(0);
}






}



int main(){

int x;
scanf ("%d",&x);
programi_sonlandirma(x);





}
