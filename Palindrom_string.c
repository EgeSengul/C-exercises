#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#define MAX 100


void palindrom(char *string){
int start = 0,end = strlen(string)-2;//-1 olsaydi -2 yerine '\0'in yerini degistirmis olurdum
char gecici,gecici_str[MAX+1];

strncpy(gecici_str,string,MAX+1);


while (end>start){
gecici = string[end];
string[end] = string[start];
string[start]=gecici;
start++;
end--;


}
if(strncmp(gecici_str,string,strlen(string)) == 0) printf ("polindrom");
else printf ("polindrom degil");




}


int main(){
    char string[MAX+1];
    if (fgets(string,sizeof(string),stdin)){
    string[strcspn(string,"\n")] = '\0';
    printf ("\ngirilen : %s\n",string);
    palindrom(string);
    
}
}
