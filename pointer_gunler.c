#include <stdio.h>
#include <string.h>

int main(){


char *gun[7]={"pazartesi","sali","carsamba","persembe","cuma","cumartesi","pazar"};//7 tane 8 bytelik stringleri isaret eden adres acar ayrica bu 8 bytler yan yana degil rastgele yerlerdedir
int i;
printf ("kacinci gun ? : ");
if (scanf("%d",&i)!=1 || i>7 || i<1){

printf ("ya girilen bir sayi degil ya da sayi 7'den buyuk ya da 1'den kucuk");
return -1;

}
printf("%d.gun %s'dir",i,gun[i-1]);
return 0;
}

//kendime 30 nisan icin kritik bilgi 30 nisanda bunu yaptim yani 30 nisanda zinciri kirmadim en azindan *s[]'nin mantigini anladim 
//dehbde zaten disiplin her gun bir sey yapmaktir dun 2-3 saat calistim bugun sadece bunu yazdim yarin belki 4-5 saat calismak isteyecegim bende verimlilik egrisi borsa gibi benim burada yapmam gereken aynen bugun gibi zinciri kirmamak
//bugun sadece yukaridaki kodu yazarak bile zinciri kirmamayi sagladim kendimle gurur duymaliyim



