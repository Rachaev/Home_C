
#include <stdio.h>

int main()
{
    int num;
    int count;
    
    count = 0;

    while (num != 0)
    {
        scanf("%d", &num);
        if (num == 0)
            break;
        count++;
    }

    printf("%d\n", count);

    return 0;
}
