#include<stdio.h>
int main()
{
int n,i,temp[100],max,min;
scanf("%d",&n);
 for(i=0;i<n;i++)
    {
    scanf("%d",&temp[i]);
    }
    max=temp[0];
    min=temp[0];
    for(i=1;i<n;i++)
    {
    if(temp[i]>max)
        max=temp[i];
    if(temp[i]<min)
        min=temp[i];
}
printf("Maximum Temperature: %d\n",max);
printf("Minimum Temperature: %d\n",min);
return 0;
}
