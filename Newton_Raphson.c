/*
Newton Raphson method for finding the root of the provided fx(x)

*/

#include <stdio.h>
#include <math.h>

float fx(float x) {
    return 2*pow(x,2)-3*x-1;
}

float dfx(float x) {
    return 4*x-3;
}

int main() {
    printf("Welcome To Newton Raphson Root Finder");
    
    float intv1;
    float intv2;
    printf("Enter the interval [1st 2nd] : ");
    scanf("%f %f",&intv1,&intv2);
    float X0 = (intv1+intv2)/2.0;
    
    float tol = 0.0001;
    int max_iter = 1000;
    int count = 0;

    float X1;
    do{
        
        X1 = X0;
        X0 = X0-(fx(X0)/dfx(X0));
        count++;
        
    }while(fabs(X0-X1)>tol && count < max_iter);

    printf("Root = %.4f (in %d iterations)\n", X0, count);
    
    
    return 0;
}
