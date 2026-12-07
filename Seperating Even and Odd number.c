#include<stdio.h>
int main()
{
int n,num,even=0,odd=0; //variable declaration
printf("How many numbers? ");
scanf("%d",&n);
   for(int i=1;i<=n;i++) //loop for taking inputs
    {
        printf("Enter number %d: ",i);
        scanf("%d",&num);
        if(num%2==0) //checking even number
        {
            even++;
        }
        else
        {
            odd++;
        }
    }
printf("Even numbers: %d\n",even); //printing result
printf("Odd numbers: %d\n",odd);
return 0;
}
