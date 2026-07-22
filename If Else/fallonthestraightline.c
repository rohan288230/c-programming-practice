// Given three points (x1,y1),(x2,y2) and (x3,y3), write a program to check if all the three points fall on one straight line.
#include <stdio.h>
#include <math.h>
int main()
{
    double x1, y1, x2, y2, x3, y3;
    printf("Enter 1st coordinates : ");
    scanf("%lf %lf", &x1, &y1);
    printf("Enter 2nd coordinates : ");
    scanf("%lf %lf", &x2, &y2);
    printf("Enter 3rd coordinates : ");
    scanf("%lf %lf", &x3, &y3);
    double m1, m2;
    m1 = (y2 - y1) / (x2 - x1);
    m2 = (y3 - y2) / (x3 - x2);
    // Case - 1 All points are exactly same
    if ((x2 == x1) && (x3 == x2) && (y2 == y1) && (y3 == y2))
    {
        printf("All points fall on one straight line.");
        return 0;
    }
    // Case - 2 All the values of x are same
    if ((x2 - x1 == 0) && (x3 - x2 == 0))
    {
        printf("All points fall on one straight line.");
        return 0;
    }
    // Case - 3 Pne x difference is 0 (undefined slope)
    if ((x2 - x1 == 0) || (x3 - x2 == 0))
    {
        printf("They do not fall on one straight line.");
        return 0;
    }
    // Slope calculation
    if (fabs(m1 - m2) < 0.000001) // fabs ka matlab hota hai ki difference itna chota hai ki dono practically same hai and 0.000001 (Epsilon) hai matlab koi bhi value jo isse choti hui toh matlab dono slope same hai
    {
        printf("All points fall on one straight line.");
    }
    else 
    {
        printf("They do not fall on one straight line.");
    }
    return 0;
}
// Har if statement ke baat return 0; isliye use kiya hai taki agar ek condition satisfy ho jaye toh code wahi pe run hona stop ho jaye