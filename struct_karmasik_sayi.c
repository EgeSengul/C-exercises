#include <stdio.h>


struct karmasik_sayi {

int reel;
int karmasik;



};



int main()

{

struct karmasik_sayi sayi_1,sayi_2;

printf ("birinci sayinin sirasiyla reel ve karmasik kismini giriniz : ");
if (scanf (" %d%d",&sayi_1.reel,&sayi_1.karmasik) != 2) return -1;
printf ("ikinci sayinin sirasiyla reel ve karmasik kismini giriniz : ");
if (scanf (" %d%d",&sayi_2.reel,&sayi_2.karmasik) != 2) return -1;


char op;
int sonuc_reel,sonuc_karmasik;
printf ("operatoru giriniz");
if (scanf (" %c",&op) != 1) return -1;

if (op != '+' && op  != '-') return -1;

printf ("birinci karmasik sayi : %d + %di\n",sayi_1.reel,sayi_1.karmasik);
printf ("ikinci karmasik sayi : %d + %di\n",sayi_2.reel,sayi_2.karmasik);
printf ("operator %c\n",op);

switch (op){

case '+' :sonuc_reel = sayi_1.reel + sayi_2.reel;
          sonuc_karmasik = sayi_1.karmasik + sayi_2.karmasik;  
break;
case '-' :sonuc_reel = sayi_1.reel - sayi_2.reel;
          sonuc_karmasik = sayi_1.karmasik - sayi_2.karmasik;
break;

}


printf("sonuc : %d %s %di",sonuc_reel,(sonuc_karmasik >= 0) ? "+":"",sonuc_karmasik);

}
