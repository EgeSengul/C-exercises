#include <stdio.h>
#include <stdlib.h>


int main(){

int karakter;
FILE *d1,*d2,*d3;

d1=fopen("file1.txt","r");
d2=fopen("file2.txt","r");
d3=fopen("file3.txt","w");

if (d1==NULL || d2==NULL || d3==NULL){

printf("dosya olusturulamadi");
return -1;


}
else{

do{

karakter = getc(d1);
if (karakter != EOF){
fprintf(d3,"%c",karakter);
}

}while(karakter != EOF);
fprintf(d3,"\n");
do{
karakter = getc(d2);
if (karakter != EOF){

fprintf(d3,"%c",karakter);
}
}while(karakter != EOF);

fclose(d1);
fclose(d2);
fclose(d3);
}



}
