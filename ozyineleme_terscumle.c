#include <stdio.h>
#include <string.h>


void ters_cevir (char *cumle,int len){

if (len == 0){

printf("%c",cumle[len]);
}
else{
printf ("%c",cumle[len]);
ters_cevir(cumle,len-1);


}


}

int main(){


char cumle[100];
fgets (cumle,sizeof(cumle),stdin);
cumle[strcspn(cumle,"\n")] = '\0';

ters_cevir(cumle,strlen(cumle)-1);




}



