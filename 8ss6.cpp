#include <stdio.h>
#include <math.h>

int UCLN(int a, int b) {
    while (a != b) {
        if (a > b)
            a = a - b;
        else
            b = b - a;
    }
    return a; 
}

int main() {
    int x, y, bcnn;

    printf("Nhap hai so nguyen duong: ");
    scanf("%d %d", &x, &y);

    if (x <= 0 || y <= 0) {
        printf("Vui long nhap hai so nguyen duong!\n");
        return 0;
    }
    bcnn = (x * y) / UCLN(x, y);

    printf("Boi chung nho nhat cua %d va %d la: %d\n", x, y, bcnn);

    return 0;
}

