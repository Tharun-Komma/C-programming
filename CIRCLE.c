#include <stdio.h>
#include <math.h>
int main(void)
{
    float x, y;

    for (y = 2.5; y > -2.5; y -= 0.2)
    {
        for (x = -2.5; x < 2.5; x += 0.075)
        {
            float a = x * x + y * y - 1.0;

            if (a <= 0.0)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
}