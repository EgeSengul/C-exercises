#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct araba {

int satilma_durumu;
union{
int fiyat;
char marka[10];

}bilgi;


};


int main(){

struct araba Araba_1;



Araba_1.satilma_durumu = 0;
strcpy (Araba_1.bilgi.marka,"Egea");


Araba_1.satilma_durumu = 1;
Araba_1.bilgi.fiyat = 20000;




}
