#include <stdio.h>


unsigned char x = 0b00000010;
unsigned char y = 0b01101000;

int main () {

// x & y ==  00000000; tek bir tanesi bile 0'sa sonuc 0
//x | y == 01101010; tek bir tanesi bile 1 ise sonuc 1
//x ^ y = 01101010;   ayni ise 0 farkli ise 1

printf("x & y = %hhu",x & y); //cevap 0 gelecek zaten
printf ("\nx = %hhu",x);
printf("\nx'in degili = %hhu",~(x));
printf("\nx^y = %hhu",x^y);
printf("\nx|y = %hhu",x|y);
}
