#include<stdio.h>
 #define PI 3.14
 // DEFINE USE WHEN YOU GLOBAL USE IT
  int main() {
     float radius, area;
     printf(" the radius is ");
     scanf("%f", &radius);
     area=PI*radius*radius;
     printf( "area : %.2f", area);
  }
 