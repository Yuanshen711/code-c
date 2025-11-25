 #include<stdio.h>
 #include<stdbool.h>
int n,sum;
double Average(int sum,int n);
int main()
{
    scanf("%d %d",&sum,&n);
     printf("%.3f\n" ,Average(sum,n));


}
double Average(int sum,int n)
{
    double average=(double)sum/(double)n;
    return average;
    

}