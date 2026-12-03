#include <stdio.h>
#include <math.h>
int main() {
    float p,r,t,a;
    scanf("%f %f %f ",&p ,&r, &t);
   a=p*pow(1+r/100,t);
   printf("%1.f",a);
    return 0;
}