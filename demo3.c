#include<stdio.h>
#include<stdlib.h>
int main()
{   int n;
    scanf("%d",&n);
    int* arr=(int*)malloc(n*sizeof(int));
    for(int i=0;i<n;i++)
    {
        arr[i]=i;
    }
    for(int j=0;j<n;j++)
    {
        printf("%d",arr[j]);
    }
}