#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
char str[100];
int i;
int choice;
printf ("nhap chuoi :");
    fgets (str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
do{
printf("\n1.chuoi in hoa \n");
printf ("2.chuoi in thuong\n");
printf ("moi ban nhap lua chon");
scanf ("%d",&choice);
switch(choice){
    case 1:
        for(int i=0;str[i]!='\0';i++){
        str[i]=toupper(str[i]);
        }
        printf ("%s\n",str);
    
    break;
    case 2 :
        for(int i=0;str[i]!='\0';i++){
            str[i]=tolower(str[i]);
        }
            printf ("%s\n",str);
        break;
        default :
        printf ("loi ");
        break;
}
}while(choice!=2);
    return 0;
}