#include <stdio.h>



int main(){/*bu algoritma mantigi geregi en iyi suanki hali gibi O(n^3) olabilir mantigi geregi O(n^2) vs
yapmak icin direkt mantik degismeli bu algoritma boyama kitabi mantigiyla yazildi yani katman
cikiyorsun her seferinde */

int n,buffer_n;
if (scanf("%d",&n) != 1) return -1;
buffer_n = n;
int dizi[2*n-1][2*n-1],start=0,end=2*n-1;

for (int i = 0;i<2*n-1;i++){

for (int j= 0;j<2*n-1;j++){

dizi[i][j] = n;
}
}

while (start<=end){

for (int i = start;i<end;i++){

for (int j =start;j<end;j++){
dizi [i][j] = n;
}
//printf ("\n"); buna gerek yok aq bellek bilgisayarda yan yana zaten
}
start++;
end--;
n--; //n = 0 oldu burada


}
n = buffer_n;
printf("\n");//guzel gozukmesi icin 1 bosluk
for (int i = 0;i<2*n-1;i++){

for (int j= 0;j<2*n-1;j++){

printf ("%d ",dizi[i][j]);
}
printf ("\n");
}
}



















