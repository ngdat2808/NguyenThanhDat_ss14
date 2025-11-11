#include <stdio.h>

int sum(int a, int b) {
    int sum = a + b;   
    return sum;        
}

int main() {
    int x, y, kq;

    printf("Nhap so thu nhat: ");
    scanf("%d", &x);
    printf("Nhap so thu hai: ");
    scanf("%d", &y);
    kq = sum(x, y);
    printf("Tong cua %d va %d la: %d\n", x, y, kq);

    return 0;
}

