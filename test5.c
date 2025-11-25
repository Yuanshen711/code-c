#include<stdio.h>
    int main()
    {
        int a,b,c;
        for(a=1;a<30;a++)
        {
            for(b=1;b<30;b++)
            {
                c=30-a-b;
                if((a+2*b+4*c)==88&&(2*(a+b)-3*c)==-15){
                    printf("%d %d %d",a,b,c);
                }
            }
        }
        

    }