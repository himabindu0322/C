//LCM using while and if
#include <stdio.h>
int main() 
{
    int a,b, max, lcm;
    printf("Enter two positive integers: ");
    scanf("%d %d", &a, &b);
    // maximum number between n1 and n2 is stored in max
    max = (a>b) ? a : b;
    lcm = max;
    while ((lcm % a != 0) || (lcm % b != 0))
   {
        lcm += max;
    }
    printf("The LCM of %d and %d is %d.", a, b, lcm);
    return 0;
}
