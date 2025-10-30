#include <stdio.h>

int main() {
    int number_1, number_2, number_3;
    int choice = 0;
    int temp = 0; 

    while (choice != 6) {
        printf("1. Nhap 3 so nguyen\n");
        printf("2. Tinh tong 3 so nguyen\n");
        printf("3. Tinh trung binh cong 3 so\n");
        printf("4. Tim so nho nhat trong 3 so\n");
        printf("5. Tim so lon nhat trong 3 so\n");
        printf("6. Thoat: ket thuc chuong trinh\n");
        printf("Moi ban nhap lua chon: ");
        scanf("%d", &choice);

        if (choice != 1 && !temp) {
            printf("Vui long nhap 3 so nguyen truoc!\n");
        } else {
            switch (choice) {
                case 1:
                    printf("Nhap so thu nhat:\n ");
                    scanf("%d", &number_1);
                    printf("Nhap so thu hai:\n ");
                    scanf("%d", &number_2);
                    printf("Nhap so thu ba:\n ");
                    scanf("%d", &number_3);
                    temp = 1;
                    break;

                case 2: {
                    int sum = number_1 + number_2 + number_3;
                    printf("Tong 3 so: %d\n", sum);
                    break;
                }

                case 3: {
                    float average = (number_1 + number_2 + number_3) / 3.0;
                    printf("Trung binh cong: %.2f\n", average);
                    break;
                }

                case 4: {
                    int min = (number_1 < number_2) ? ((number_1 < number_3) ? number_1 : number_3) : ((number_2 < number_3) ? number_2 : number_3);
                    printf("So nho nhat: %d\n", min);
                    break;
                }

                case 5: {
                    int max = (number_1 > number_2) ? ((number_1 > number_3) ? number_1 : number_3) : ((number_2 > number_3) ? number_2 : number_3);
                    printf("So lon nhat: %d\n", max);
                    break;
                }

                case 6:
                    printf("Goodbye!!!\n");
                    break;

                default:
                    printf("Vui long nhap lai!\n");
                    break;
            }
        }
    }

    return 0;
}

