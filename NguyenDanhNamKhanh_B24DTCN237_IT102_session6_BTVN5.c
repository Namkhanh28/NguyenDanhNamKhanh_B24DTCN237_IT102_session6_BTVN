#include <stdio.h>
int main() {
    int a, b, r;
    printf("Nhap so nguyen duong thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so nguyen duong thu hai: ");
    scanf("%d", &b);

    if (a <= 0 || b <= 0) {
        printf("Vui long nhap hai so nguyen duong!\n");
        return 0;
    }
    while (b != 0) {
        r = a % b;
        a = b;
        b = r;
    }

    printf("Uoc chung lon nhat (UCLN) la: %d\n", a);
    return 0;
}

