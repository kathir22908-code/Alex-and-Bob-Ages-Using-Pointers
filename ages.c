
#include <stdio.h>

int main()
{
    int sum, alex, bob;
    int *pAlex, *pBob;

    pAlex = &alex;
    pBob = &bob;

    printf("Enter the sum of their ages: ");
    scanf("%d", &sum);

    *pBob = (sum - 5) / 2;
    *pAlex = *pBob + 5;

    printf("Alex's age = %d\n", *pAlex);
    printf("Bob's age = %d\n", *pBob);

    return 0;
}
