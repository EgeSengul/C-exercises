#include <stdio.h>


int bastir (int sayi){

if (sayi == 0){

return 0;


}
else{
for (int i = 0;i<sayi;i++){
printf ("* ");
}
printf ("\n");
bastir(sayi-1);


}



}



int main(){
int x;
if (scanf("%d",&x) !=  1) return -1;
bastir(x);

}
