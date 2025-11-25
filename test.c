#include<stdio.h>
int main()
{
    int a[ ]={1,2,3,4,5,6,7,8,9};
	int numbers[1006];
	int numbers_length=0;
	int sum=0;
	printf("Enter 0 to exit\n");
	while(1){
		printf("Input number ");
		int num;
		scanf("%d",&num);
		if(num==0){
			break;
		}
		numbers[numbers_length]=num;
				numbers_length++;
	}
	printf("Your numbers is ");

	for(int i=0;i<numbers_length;i++){
		sum+=numbers[i];
	}
	printf("%d",sum);

    }
    

