
#include <stdio.h>

void reverse_digits(int n)
{
    if (n == 0)
        return;
    printf("%d ", n % 10);
    reverse_digits(n / 10);
}

int main()
{
    int n;
    scanf("%d", &n);
    if (n == 0)
        printf("0");
    else
        reverse_digits(n);

    return 0;
}
