#include <stdio.h>

int fibo(int n)
{
    int a = 1, b = 1, c;
    int i;

    if (n == 1 || n == 2) {
        return 1;
    }

    for (i = 3; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }

    return b;
}

int main(void)
{
    int n;

    scanf("%d", &n);

    if (n < 1 || n > 30) {
        printf("NG");
    } else {
        printf("%d", fibo(n));
    }

    return 0;
}