#include<stdio.h>
int main() {
int n;
printf("Nhap mot so nguyen duong tu 1 den 10: ", n);
scanf("%d",&n);
printf("Bang %d \n",n);
for(int i = 1;i <= 10;i++){
	printf("%d * %d = %d\n", n,i,n*i);
}
	return 0;
}
