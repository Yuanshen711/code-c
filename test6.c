#include<stdio.h>
int main(){
    int input;
    scanf("%d",&input);
    for(int i=1;i<input+1;i++)
    {
       for(int j=0;j<input-i;j++)
       {
            printf(" ");
        }
        for(int k=0;k<2*i-1;k++)
        {
            printf("*");
        }
        printf("\n");
    }
for(int i=input-1;i>0;i--)
    {        
        for(int k=0;k<input-i;k++)
        { 
            printf(" ");
        }
       for(int j=0;j<2*i-1;j++)
       {
            printf("*");
        }
        printf("\n");

    }
}
