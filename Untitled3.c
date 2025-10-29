#include<stdio.h>
int main() {
int n;
int sum;
printf("Nhap mot so nguyen duong: ", n);
scanf("%d", &n);
for(int i = 1;i <= n;i++){
	sum+= i;
}
	printf("Tong: %d", sum);
	return 0;
}
