#include<stdio.h>
int main()
{
int n,i,salary[100],total=0;
float avg;
scanf("%d",&n);
 for(i=0;i<n;i++)
    {
    scanf("%d",&salary[i]);
    total=total+salary[i];
}
    avg=(float)total/n;
printf("Total Salary: %d\n",total);
printf("Average Salary: %.2f\n",avg);
return 0;
}
