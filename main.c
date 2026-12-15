#include <stdio.h>

int main(void)
{
    double r;
    if (scanf("%lf", &r) != 1)
    {
        printf("NG");
        return 1;
    }

    if (r > 0.0)
    {
        printf("%.2f", r * r * 22.0);
    }
    else
    {
        printf("NG");
    }

    return 0;
}
