#include <stdio.h>
int main()
{
int n,i,j,space; //variable declaration
printf("Enter the height: ");
scanf("%d", &n);
for(i=1; i<=n; i++) //outer loop for rows
    {
    for (space=1; space<=n-i; space++) //printing spaces
    {
        printf("  ");
    }
    for(j=1; j<=i; j++) //printing increasing numbers
    {
        printf("%d ", j);
    }
    for(j=i-1; j>=1; j--) //printing decreasing numbers
    {
        printf("%d ", j);
    }
    printf("\n");
    }
return 0;
}
