
#include <stdio.h>

int middle (int a, int b)
{
    int result = 1;
    
	result=(a+b)/2;
		
		return result;
}

int main()
{
    int a, b;
    
    scanf("%d %d", &a, &b);
    
    printf("%d\n", middle (a, b));
    
    return 0;
}
