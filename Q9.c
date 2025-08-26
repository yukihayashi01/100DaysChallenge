

/*
 * Q9: Write a program to calculate simple and compound interest for given principal, rate, and time.
 * 
Sample Test Cases:
Input 1:
1000 5 2
Output 1:
Simple Interest=100, Compound Interest=102.5

Input 2:
5000 7 3
Output 2:
Simple Interest=1050, Compound Interest=1125.76

*/






#include <stdio.h>

int main() {
    int p, r, t;   // principal, rate, time
    int si;        // simple interest
    int i;
    float ci, amount;

    // Input step by step
    printf("Enter Principal: ");
    scanf("%d", &p);

    printf("Enter Rate: ");
    scanf("%d", &r);

    printf("Enter Time: ");
    scanf("%d", &t);

    // Simple Interest
    si = (p * r * t) / 100;

    // Compound Interest (manual loop, no libraries)
    amount = p;
    for(i = 1; i <= t; i++) {
        amount = amount + (amount * r) / 100;
    }
    ci = amount - p;

    // Output
    printf("Simple Interest = %d\n", si);
    printf("Compound Interest = %.2f\n", ci);

    return 0;
}
