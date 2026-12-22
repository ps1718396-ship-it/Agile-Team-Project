#include<stdio.h>
int main()
{
int a [10],i,n;
printf("How many elemnts\n");
scanf("%d",&n);
printf("\nEnter %d elemnts\n",n);
for (i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("\nArray elements in forward direction\n");
for(i=0;i<n;i++)
{
printf("%d\t",a[i]);
}
printf ("\nArray elements in reverse direction\n");
for(i=n-1;i>=0;i--)
{
printf("%d\t",a[i]);
}
return 0;
}
