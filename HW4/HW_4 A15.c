
#include <stdio.h>

int main()
{
    int X1, Y1, X2, Y2;
    scanf("%d %d %d %d", &X1, &Y1, &X2, &Y2);
    
    double k = 1.0*(Y1-Y2)/(X1-X2);
    double b=Y2-k*X2;
    
    printf("%.2f %.2f\n", k, b);
    return 0;
}
