#include <stdio.h>

int main() {
    int a, b, remainder;
    printf("Name: Kalyan | Roll no : 15 \n");
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    while (b != 0) {
        remainder = a % b;
        a = b;
        b = remainder;
    }

    printf("GCD = %d\n", a);
    printf("Name:Karuna | Roll No: 46");

    return 0;
}