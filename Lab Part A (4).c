#include<stdio.h>
int main()
{
int n,i,price[100],above=0,below=0;
scanf("%d",&n);
 for(i=0;i<n;i++)
    {
    scanf("%d",&price[i]);
    }
 for(i=0;i<n;i++)
    {
        if(price[i]>1000)
            above++;
        else
            below++;
    }
printf("Above 1000: %d\n",above);
printf("1000 or Below: %d\n",below);
return 0;
}
