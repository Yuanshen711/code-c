
#include<stdio.h>
#include<string.h>
typedef struct band
{
    char name[100];
    int age;
}bd;
void change(bd* x);

int main()
{
    bd girl1={"丰川祥子",18};
    bd girl2={"千早爱音",19};
    bd arr[2]={girl1,girl2};
    change(&arr[0]);
    for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++)
    {
        bd temp=arr[i];
        printf("Her name is %s，age is %d.\n",temp.name,temp.age);

    }
}
void change(bd* p){
    scanf("%s %d",(*p).name,&((*p).age));
}






    


