#include<stdio.h>
int Prime(int a);
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int j=0;j<n;j++){
        if(Prime(arr[j]))
    printf("%d ",arr[j]);
}
}
int Prime(int a)
{   
    int isPrime=0;
    if(a<2){
    return 0;
}
    if(a==2)
    {
        return 1;
    }
    for(int i=2;i<=a-1;i++){
        if(a%i==0){
            isPrime=0;
            break;
        }
        isPrime=1;    }
        return isPrime;
}

