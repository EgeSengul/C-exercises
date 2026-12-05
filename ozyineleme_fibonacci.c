#include <stdio.h>



int fibonacci(int say1,int say2,int say3,int sinir){


if(say3>sinir) return 0;
else
{
printf ("%d ",say3);
fibonacci (say2,say3,say2+say3,sinir);
} 




}
int main(){

int x;
printf ("kaca kadar gidilecek ?: ");
if (scanf("%d",&x) != 1) return -1;
printf ("0 1 ");
fibonacci (0,1,1,x);






}
