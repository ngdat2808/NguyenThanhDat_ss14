#include <stdio.h>

long long tinhGiaiThua(int n) {
    long long gt = 1;
    for (int i = 1; i <= n; i++) {
        gt *= i;  // gt = gt * i
    }
    return gt;
}

int main() {
    int x;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &x);

    printf("Giai thua cua %d la: %lld\n", x, tinhGiaiThua(x));

    return 0;
}
	   


