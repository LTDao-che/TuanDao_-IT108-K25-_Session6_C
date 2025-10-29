#include <stdio.h>
#include <stdlib.h> 

int main() {
    int n;
    int temp;
    int divisor = 1;

    printf("Nhap mot so nguyen bat ky: ");
    if (scanf("%d", &n) != 1) {
        printf("Loi nhap lieu!\n");
        return 1;
    }

    if (n < 0) {
        n = abs(n);
        printf("Cac chu so la (tu trai sang phai): ");
        printf("- "); 
    } else {
        printf("Cac chu so la (tu trai sang phai): ");
    }
    
    if (n == 0) {
        printf("0\n");
        return 0;
    }

    temp = n;

    while (temp > 9) {
        temp /= 10;
        divisor *= 10;
    }

    while (divisor >= 1) {
        int digit = n / divisor;
        printf("%d ", digit);
        n %= divisor;
        divisor /= 10;
    }

    printf("\n");
    
    return 0;
}
