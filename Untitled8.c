#include<stdio.h>
int main() {
int a,b;
int Result;
scanf("%d", &a);
scanf("%d", &b);
while(b!= 0){
	int above = a * b;
	int temp = b;
	b = a%b;
	a = temp;
	Result = above / a;
}
	printf("Result: %d", Result);
	return 0;
}
