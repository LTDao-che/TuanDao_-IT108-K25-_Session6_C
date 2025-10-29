#include <stdio.h>
int main() {
    float a, b;
    int option;
    float result;
    printf("Nhap so thu nhat (a): ");
    scanf("%f", &a);
    printf("Nhap so thu hai (b): ");
    scanf("%f", &b);
    printf("\n--- Da nhap a = %.2f va b = %.2f ---\n", a, b);
    do {
        printf("Menu chuc nang:\n");
        printf("1. Tong 2 so\n");
        printf("2. Hieu 2 so\n");
        printf("3. Tich 2 so\n");
        printf("4. Thuong 2 so\n");
        printf("5. Thoat\n");
        printf("Chon chuc nang (1-5): ");
        if (scanf("%d", &option) != 1) {
            printf("\nLoi: Vui long chon lai (nhap mot so tu 1-5).\n");
            while(getchar() != '\n'); 
            option = 0;
            continue;
        }
        switch (option) {
            case 1:
                result = a + b;
                printf("Ket qua: %.2f + %.2f = %.2f \n", a, b, result);
                break;
            case 2:
                result = a - b;
                printf("Ket qua: %.2f - %.2f = %.2f \n", a, b, result);
                break;
            case 3:
                result = a * b;
                printf("Ket qua: %.2f * %.2f = %.2f \n", a, b, result);
                break;
            case 4:
                if (b == 0) {
                    printf("\nLoi: Khong the chia cho 0!\n");
                } else {
                    result = a / b;
                    printf("Ket qua: %.2f / %.2f = %.2f \n", a, b, result);
                }
                break;       
            case 5:
                printf("\nKet thuc chuong trinh.\n");
                break;
            default:
                printf("\nLoi: Lua chon khong hop le! Vui long chon tu 1 den 5.\n");
                break;
        }
    } while (option != 5);
    return 0;
}
