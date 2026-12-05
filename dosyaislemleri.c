
#include <stdio.h>
#include <stdlib.h>


int main(){

FILE *file;
file = fopen("carpim_tablosu.txt","w");
int i,j;
for(i=1;i<=10;i++){

 for(j=1;j<=10;j++){
  fprintf(file,"%d x %d = %d\n",i,j,i*j);

}
printf("\n");
}
fclose(file);





}
