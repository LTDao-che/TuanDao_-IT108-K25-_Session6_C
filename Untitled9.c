#include <stdio.h>
#include <limits.h>
int main() {
    int option;
    int a = 0;
    int b = 0;
    int c = 0;
    int is_data_entered = 0;
    int sum;
    float average;
    int min_val, max_val;
    do {
        printf("\n========================================\n");
        printf("Menu chuc nang:\n");
        printf("1. Nhap 3 so\n");
        printf("2. Tong 3 so\n");
        printf("3. TB cong 3 so\n");
        printf("4. So nho nhat\n");
        printf("5. So lon nhat\n");
        printf("6. Thoat\n");
        printf("========================================\n");
        printf("Chon chuc nang (1-6): ");
        if (scanf("%d", &option) != 1) {
            printf("\nLoi: Lua chon khong hop le!\n");
            while(getchar() != '\n'); 
            continue;
        }
        if (option >= 2 && option <= 5 && is_data_entered == 0) {
            printf("\n-- Vui long nhap 3 so truoc! (Chon chuc nang 1) --\n");
            continue;
        }
        switch (option) {
            case 1:
                printf("--- Nhap 3 so nguyen ---\n");
                printf("Nhap so a: ");
                scanf("%d", &a);
                printf("Nhap so b: ");
                scanf("%d", &b);
                printf("Nhap so c: ");
                scanf("%d", &c);
                is_data_entered = 1;
                printf("-> Da nhap 3 so: a=%d, b=%d, c=%d\n", a, b, c);
                break;
            case 2:
                sum = a + b + c;
                printf("--- Tong 3 so ---\n");
                printf("%d + %d + %d = %d\n", a, b, c, sum);
                break;
            case 3:
                average = (float)(a + b + c) / 3.0;
                printf("--- Trung binh cong ---\n");
                printf("TB cong cua %d, %d, %d la: %.2f\n", a, b, c, average);
                break;
            case 4:
                min_val = a;
                if (b < min_val) {
                    min_val = b;
                }
                if (c < min_val) {
                    min_val = c;
                }
                printf("--- So nho nhat ---\n");
                printf("So nho nhat trong %d, %d, %d la: %d\n", a, b, c, min_val);
                break;
            case 5:
                max_val = a;
                if (b > max_val) {
                    max_val = b;
                }
                if (c > max_val) {
                    max_val = c;
                }
                printf("--- So lon nhat ---\n");
                printf("So lon nhat trong %d, %d, %d la: %d\n", a, b, c, max_val);
                break;
            case 6:
                printf("\n--- Ket thuc chuong trinh. Tam biet! ---\n");
                break;
            default:
                printf("\nLoi: Lua chon khong hop le! Vui long chon tu 1 den 6.\n");
                break;
        }
    } while (option != 6);
    return 0;
}
