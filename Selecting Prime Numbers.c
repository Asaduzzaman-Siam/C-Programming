#include <stdio.h>
int main()
{
int start,end,i,j,isPrime; //variable declaration
printf("Enter starting number: ");
scanf("%d", &start);
printf("Enter ending number: ");
scanf("%d", &end);
printf("\nPrime numbers between %d and %d:\n\n", start, end);
for (i=start; i<=end; i++) //loop through the range
    {
    if (i<=1) //skip 0 and 1
    {
        continue;
    }
    isPrime=1;
    for (j=2; j<=i-1; j++) //checking prime
    {
        if (i%j == 0)
        {
            isPrime=0;
            break;
        }
    }
    if (isPrime==1) //printing prime number
    {
        printf("%d ", i);
    }
    }
printf("\n");
return 0;
}
