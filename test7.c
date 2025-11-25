#include<stdio.h>
int main(){
    int n;
    int a=0;
    int NumberOf;
    scanf("%d\n",&n);
    int Array[n];
for(int i=0;i<n;i++){//读取数字存入数组
    scanf("%d",&Array[i]);
}
    for(int i=n-1;i>=0;i--){//倒序输出
        printf("%d ",Array[i]);
    }



}