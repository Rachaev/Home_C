
#include <stdio.h>

int main(void)

{
    int n, count, sum=0;
    
    scanf("%d", &n);
    
    while (n > 0)
    {
    count++;
    sum += n % 10;
    n /= 10;
    }
    
    printf("%d\n", sum);
    
    return 0;
}
