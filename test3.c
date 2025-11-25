#include<stdio.h>
#include<stdlib.h>
#include<time.h>
struct spot
{
    char name;
    int cnt;
};
int main()
{   struct spot arr[4]={{'A',0},{'B',0},{'C',0},{'D',0}};
    srand(time(NULL));
    for (int i = 0; i < 80; i++)
    {
        int choose=rand()%4;
        arr[choose].cnt++;
    }
    int max=arr[0].cnt;
    for(int j=0;j<4;j++)
    {
        if(arr[j].cnt>max)
        {
            max=arr[j].cnt;
        
        }
    }
    for (size_t i = 0; i < 4; i++)
    {
        printf("%c %d\n",arr[i].name,arr[i].cnt);
    }
    
    for(int k=0;k<4;k++)
    {
        struct spot temp=arr[k];
        if(temp.cnt==max)
        {
            printf("%c %d\n",temp.name,temp.cnt);
            break;

        }
    }
    


}

    


