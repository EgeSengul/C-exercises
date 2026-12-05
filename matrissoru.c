#include <stdio.h>
#include <stdlib.h>


void elemanalma (int satir,int sutun,int dizi[satir][sutun]){

    for (int i = 0;i<satir;i++){
        for (int j = 0;j<sutun;j++){
            scanf(" %d",&dizi[i][j]);
        }
    }
}
void yazdirma (int satir,int sutun,int dizi[satir][sutun]){
printf ("matris :\n");
    for (int i = 0;i<satir;i++){
        for (int j = 0;j<sutun;j++){
            printf ("%d ",dizi[i][j]);
        }
        printf ("\n");
    }
}
void enbuyukkucuk (int satir,int sutun,int dizi[satir][sutun],int *eb,int *ek){
   *eb= dizi[0][0];
   *ek=dizi[0][0];
   for (int i = 0;i<satir;i++){
     for (int j = 0 ; j<sutun;j++){
        if (dizi[i][j]>*eb) *eb = dizi[i][j];
        if (dizi[i][j]<*ek) *ek = dizi[i][j];
     }
   }
}
void toplama (int satir,int sutun,int dizi[satir][sutun],int *top){

 for (int i = 0;i<satir;i++){
    for (int j = 0 ;j<sutun;j++){
        *top += dizi[i][j];
    }
 }

}







int main(){

int satir,sutun,toplam = 0,eb,ek;
printf ("dizi kac satir olacak ? : ");
if (scanf ("%d",&satir) != 1) return -1;
printf ("dizi kac sutunolacak ? : ");
if (scanf (" %d",&sutun) != 1) return -1;
int dizi[satir][sutun];
printf("elemanlari giriniz\n");
elemanalma(satir,sutun,dizi);
yazdirma(satir,sutun,dizi);
enbuyukkucuk(satir,sutun,dizi,&eb,&ek);
toplama(satir,sutun,dizi,&toplam);
printf ("toplam : %d\neb : %d\nek = %d\n",toplam,eb,ek);



}