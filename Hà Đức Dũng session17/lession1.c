#include<stdio.h>
#include<string.h>

int main (){
    char str[100];
    int i;
    int length=0;
    int flag=1;
    printf ("nhap chuoi :");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]="0";
    int size = strlen(str);
    for(i=0;i<size/2;i++){
        if(str[i]!=str[length-i-1]){
            flag=0;
            break;
        }
        if(flag){
            printf ("la palindrome");
        }else{
            printf ("khong phai palindrome");
        }
    }
    return 0;
}