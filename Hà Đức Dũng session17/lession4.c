#include<stdio.h>
#include<string.h>

int main (){
char str[100];
char n;
int i,j=0;
printf ("nhap chuoi :");
fgets (str,sizeof(str),stdin);
str[strcspn(str,"\n")]='\0';
printf ("nhap ky tu muon xoa :");
scanf ("%c",&n);
int len = strlen(str);
for(i=0;i<len;i++){
    if(str[i]!=n){
        str[j++]=str[i];
    }
}
str[j]='\0';
printf ("%s",str);
    return 0;
}