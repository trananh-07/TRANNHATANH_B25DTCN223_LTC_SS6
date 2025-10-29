#include <stdio.h>
#include <math.h>


int main() {
    int n;

    printf("Nhap mot so nguyen bat ky: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("- ");
        n = -n;
    }

    if (n == 0) {
        printf("0\n");
        return 0;
    }

    int daoNguoc = 0, temp = n;
    while (temp > 0) {
        daoNguoc = daoNguoc * 10 + (temp % 10);
        temp /= 10;
    }

    printf("Cac chu so tu trai sang phai: ");
    while (daoNguoc > 0) {
        int digit = daoNguoc % 10;
        printf("%d ", digit);
        daoNguoc /= 10;
    }
    printf("\n");

    return 0;
}

