
#include <stdio.h>

long long power(int n, int p)
{
    long long result = 1;
    
		for (int i = 0; i < p; i++)
		{
        result *= n;
		}
		return result;
}

int main()
{
    int n, p;
    
    scanf("%d %d", &n, &p);
    
    printf("%lld\n", power(n, p));
    
    return 0;
}
