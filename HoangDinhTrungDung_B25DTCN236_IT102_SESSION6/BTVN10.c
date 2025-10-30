#include <stdio.h>

int main() {
    int n, dao = 0;

    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("So nay la so am.\n");
        n = -n;
    }

    if (n == 0) {
        printf("0\n");
        return 0;
    }
    
    int temp = n;
    while (temp > 0) {
        dao = dao * 10 + temp % 10;
        temp /= 10;                
    }

    printf("Cac chu so cua so la:\n");
    while (dao > 0) {
        printf("%d\n", dao % 10);
        dao /= 10;
    }

    return 0;
}


