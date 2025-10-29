#include <stdio.h>
#include <math.h>

int main() {
    float a, b;  
    int choice;  

    printf("Nhap hai so bat ky: ");
    scanf("%f %f", &a, &b);

    do {
        printf("\n===== MENU =====\n");
        printf("1. Tong 2 so\n");
        printf("2. Hieu 2 so\n");
        printf("3. Tich 2 so\n");
        printf("4. Thuong 2 so\n");
        printf("5. Thoat\n");
        printf("================\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Tong = %.2f\n", a + b);
                break;
            case 2:
                printf("Hieu = %.2f\n", a - b);
                break;
            case 3:
                printf("Tich = %.2f\n", a * b);
                break;
            case 4:
                if (b != 0)
                    printf("Thuong = %.2f\n", a / b);
                else
                    printf("Khong the chia cho 0!\n");
                break;
            case 5:
                printf("Thoat chuong trinh. Tam biet!\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long nhap lai!\n");
        }

    } while (choice != 5);


    return 0;
}

