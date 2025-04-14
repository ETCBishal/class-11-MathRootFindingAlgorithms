/*
Bisection method for finding the root of the provided fx(x)

*/

#include <stdio.h>
#include <math.h>

float fx(float x)
{
    return pow(x, 3) -10;
}

int main()
{

    float a, b;
    float xn = 0.0;
    float xp = 0.0;
    float x = 0.0;

    float max_iter = 200;
    float toln = 0.0001;
    int count = 0;

    printf("Please enter the interval [a b]: ");
    scanf("%f %f", &a, &b);

    if ((fx(a) * fx(b)) < 0)
    {
        if (fx(a) < 0)
        {
            xn = a;
            xp = b;
        }
        else if (fx(b) < 0)
        {
            xn = b;
            xp = a;
        }

        // finding the mid value

        do
        {
            x = (xn + xp) / 2.0000;

            if(fx(x) == 0.0) break;
            
            if (fx(x) < 0)
            {
                xn = x;
            }
            else if (fx(x) > 0)
            {
                xp = x;
            }

            count++;

        } while (fabs(xp - xn) > toln && count < max_iter);

        printf("\nRoot = %0.4f [iteration = %d, erorr = %f]",x,count,fabs(xp-xn));
    }
    else
    {
        printf("\nThe root of the given equation doesn't lie in [%.0f,%.0f]", a, b);
    }

    return 0;
}