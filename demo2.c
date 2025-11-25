#include<stdio.h>
#include<string.h>
int main(){
    char str1[100];
    char str2[100];
    int n,op;
    scanf("%s %s",&str1,&str2);
    scanf("%d",&op);
    if(op==1)
    {
        strcat(str1,str2);
        printf("%s",str1);
    }
    if(op==2)
    {
        scanf("%d",&n);
        strcat(str2,&str1[n]);
        str1[n]='\0';
        strcat(str1,str2);
        printf("%s",str1);


    }
    }

