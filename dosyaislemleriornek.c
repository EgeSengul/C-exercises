#include <stdio.h>
#include <stdlib.h>



int main(){


FILE *dosya;
char cumle[30];
int i;
dosya = fopen("ornek1.txt","w");
if(dosya != NULL){
printf("cumleyi giriniz :");
fgets(cumle,sizeof(cumle),stdin);
for(i=0;i<30;i++){


fprintf(dosya,"%s\n",cumle);


}
}
else{
printf("dosya bulunamadi");
}
fclose(dosya);




}
