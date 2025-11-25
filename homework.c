#include<stdio.h>
int main() {
	int a[][4] = {{10, 15, 4, 1}, {23, 13, 8, 7}, {2, 4, 8, 1}, {22, 9, 6, 5}}, sum1 = 0, sum2 = 0, sum3 = 0, sum4 = 0, sum5 = 0;
	for (int i = 0; i < 4; i++) {
		for (int j = 0; j < 4; j++) {
			if (i == j) {
				sum1 += a[i][j];
			}
		}
	}
	printf("主对角线之和=%d\n", sum1);
	for (int i = 0; i < 4; i++) {
		for (int j = 0; j < 4; j++) {
			if (i + j == 3) {
				sum2 += a[i][j];
			}
		}
	}
	printf("次对角线之和=%d\n", sum2);
	for (int i = 0; i < 4; i++) {
		for (int j = 0; j < 4; j++) {
			sum4 += a[i][j];
		}
	}
	for (int i = 1; i < 3; i++) {
		for (int j = 1; j < 3; j++) {
			if (i == j || i + j == 3) {
				sum3 += a[i][j];
			}}}
	printf("周边元素之和=%d\n", sum4 - sum3);
	for (int i = 0; i < 4; i++) {
		for (int j = 0; j < 4 - i; j++) {
			sum5 += a[i][j];
		}
	}
	printf("主对角线及其下方元素之和=%d\n", sum5);
	int x =a[2][1];
	printf("%d",x);

}
