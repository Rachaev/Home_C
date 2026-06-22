
#include <stdio.h>

int main(int argc, char **argv)
{
    int a;
    int b;
    int c;

    scanf("%d %d", &a, &b);

    while (b != 0)
    {
        c = b;
        b = a % b;
        a = c;
    }

    printf("%d\n", a);

    return 0;
}
