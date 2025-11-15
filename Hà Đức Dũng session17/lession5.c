#include<stdio.h>
#include<string.h>

int main (){
    char str01[100];
    char str02[100];
    printf ("nhap chuoi thu nhat :");
    fgets(str01,sizeof(str01),stdin);
    str01[strcspn(str01,"\n")]='\0';
    printf ("nhap chuoi thu hai :");
    fgets(str02,sizeof(str02),stdin);
    str02[strcspn(str02,"\n")]='\0';
    int result=strcmp(str01,str02);
    if(result==0){
        printf("giong nhau");
    }else{
        printf ("khac nhau");
    }
    return 0;
}