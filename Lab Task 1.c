#include <stdio.h>
void main()
{
    int rows, cols, i, j;
    printf("Enter number of rows: ");
    scanf("%d", &rows);
    printf("Enter number of columns: ");
    scanf("%d", &cols);
    for(i=1; i<=rows; i++) {
        for (j=1; j<=cols; j++)
            {
                if(i==1)
            {
                printf("* ");
            }
            else if(i==rows)
            {
                printf("* ");
            }
            else if(j==1)
            {
                printf("* ");
            }
            else if(j==cols)
            {
                printf("* ");
            }
            else {
                printf("  ");
            }

        }
        printf("\n");
    }
}
