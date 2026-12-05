#include <stdio.h>

int us_alma (int taban, int us){

if (us == 0) return 1;
else{

int sonuc = taban*us_alma(taban,us-1);
return sonuc;
}


}



int main(){



int taban,us;

printf ("tabani giriniz :");
if (scanf ("%d",&taban) != 1) return -1;
printf ("ussu giriniz : ");
if (scanf (" %d",&us) != 1) return -1;
printf ("%d",us_alma(taban,us));




}
