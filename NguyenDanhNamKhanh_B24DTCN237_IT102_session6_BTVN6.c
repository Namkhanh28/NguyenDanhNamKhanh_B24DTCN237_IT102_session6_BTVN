#include <stdio.h>
#include <math.h> 
int main() {
    int a, b, x, y, r, UCLN, BCNN;
    printf("Nhap so nguyen duong thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so nguyen duong thu hai: ");
    scanf("%d", &b);
    if (a <= 0 || b <= 0) {
        printf("Vui long nhap hai so nguyen duong!\n");
        return 0;
    }
    x = a;
    y = b;
    while (b != 0) {
        r = a % b;
        a = b;
        b = r;
    }
    UCLN = a;
    BCNN = (x * y) / UCLN;
    printf("Uoc chung lon nhat (UCLN) la: %d\n", UCLN);
    printf("Boi chung nho nhat (BCNN) la: %d\n", BCNN);

    return 0;
}

