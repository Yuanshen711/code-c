#include<stdio.h>
int main(){
    int number;
   scanf("%d",&number);
    for(int i=1;i<number*100;i++)
    {
        for(int j=1;j<number*10/2;j++)
        {   
                if(i+j*20==number*100)
                {
                             printf("%d张一分%d张二角等于%d元\n\a",i,j,number);

                }

            }
        }


    }
    

    

