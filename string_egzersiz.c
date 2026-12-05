#include <stdlib.h>
#include <stdio.h>
#include <string.h>


void uzunluk_hesaplama (char *string,int *L){

int i = 0;
while (string[i] != '\0'){
    (*L)++;
    i++;
}
}
void ortak_harf (char *string,char *string2,int *ortak){
    int frekans [256] = {0};
    for (int i = 0;string[i] != '\0';i++){

        int x = (unsigned char)string[i];
        (frekans[x]) = 1;
        
    }
    for (int i=0;string2[i] != '\0';i++){
             
             
             if (frekans[(unsigned char)string2[i]]==1){
                frekans[(unsigned char)string2[i]] = 0;
                (*ortak)++;

             }
    }


}



int main(){
int uzunluk=0,ortak=0,a,b;
printf ("sirasiyla stringlerin uzunlugunu giriniz \n");
if (scanf(" %d %d%*c",&a,&b) != 2) return -1;

char string[a+1],string2[b+1];
fgets(string,sizeof(string),stdin);
string[strcspn(string,"\n")] = '\0';
fgets(string2,sizeof(string2),stdin);
string2[strcspn(string2,"\n")] = '\0';
uzunluk_hesaplama(string,&uzunluk);
printf ("ilk kelimenin uzunlugu : %d\n",uzunluk);
ortak_harf(string,string2,&ortak);
printf ("ortak harf sayisi : %d\n",ortak);
}