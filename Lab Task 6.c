#include <stdio.h>
int main()
{
    int start,end,i,j,isPrime;
    printf("Enter starting number: ");
    scanf("%d", &start);
    printf("Enter ending number: ");
    scanf("%d", &end);
    printf("\nPrime numbers between %d and %d:\n\n", start, end);
    for (i=start; i<=end; i++) {
        if (i<=1)
        {
            continue;
        }
        isPrime=1;
        for (j=2; j<=i-1; j++) {
            if (i%j == 0)
            {
                isPrime=0;
                break;
            }
        }

        if (isPrime==1)
        {
            printf("%d ", i);
        }
    }

    printf("\n");

    return 0;
}
