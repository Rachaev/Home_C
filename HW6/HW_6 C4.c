
#include <stdio.h>

long long sum_n (long long n)
{
    return n*(n+1)/2;
}

int main()
{
    long long n;
    
    scanf("%lld", &n);
    
    printf("%lld\n", sum_n (n));
    
    return 0;
}
