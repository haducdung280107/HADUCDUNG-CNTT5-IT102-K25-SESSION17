#include<stdio.h>
#include<string.h>

int main (){
    char str01[100];
    char str02[100];
    printf ("nhap chuoi :");
    fgets(str01,sizeof(str01),stdin);
    str01[strcspn(str01,"\n")]='\0';
printf ("nhap chuoi :");
    fgets(str02,sizeof(str02),stdin);
    str02[strcspn(str02,"\n")]='\0';
     if (strstr(str01,str02) != NULL) {
        printf("Co\n");
    } else {
        printf("Khong\n");
    }
    return 0;
}