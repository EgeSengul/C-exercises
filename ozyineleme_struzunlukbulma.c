#include <stdio.h>
#include <string.h>
int boyut (char *string,int sayac){//sayaca gerek yok aslinda fonksiyonu her yeni cagirdigimda 
//string+1 olarak cagirinca zaten sonraki adrese yani sonraki elemani gonderecek.

if (string[sayac] == '\0'){
return sayac;
}


else if(string[sayac] != '\0'){
boyut(string,sayac+1);


}

}

int main(){

char string[100];
fgets (string,sizeof(string),stdin);
string[strcspn(string,"\n")] = '\0';
printf ("boyut %d'dir",boyut(string,0));

}
