#include <stdio.h>

int main() {
    int a, b;

    printf("Nhap so thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so thu hai: ");
    scanf("%d", &b);

    if (a <= 0 || b <= 0) {
        printf("Vui long nhap hai so nguyen duong\n");
        return 1;
    }

    int x = a, y = b;

    while (b != 0) {
        int c = a % b;
        a = b;
        b = c;
    }
     int ucln = a;
     long long bcnn = (long long)x * y / ucln;

    printf("Boi chung nho nhat cua %d va %d la: %d\n", x, y, bcnn);

    return 0;
}

