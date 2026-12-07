#include<stdio.h>
int main()
{
int num,isPrime=1; //variable declaration
printf("Enter a number: ");
scanf("%d",&num);
    if(num<=1) //0 and 1 are not prime
    {
    isPrime=0;
    }
    else
    {
      for(int i=2;i<=num-1;i++) //checking divisibility
      {
        if(num%i==0)
        {
        isPrime=0;
        break;
        }
      }
    }

    if(isPrime==1) //printing result
    {
    printf("%d is a Prime Number.\n",num);
    }
    else
    {
    printf("%d is Not a Prime Number.\n",num);
    }
return 0;
}
