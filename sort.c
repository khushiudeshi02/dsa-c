#include<stdio.h>
void main()
{
    int a[100],n,i,temp;
    printf("Enter no. of elements in array ");
    scanf("%d",&n);
    printf("Enter elements");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("The sorted array is");

    for(i=0;i<n;i++)
    {
        if(a[i+1]>a[i])
        {
            a[i]=temp;
            a[i+1]=a[i];
            temp=a[i+1];
        }
        scanf("%d",a[i]);
    }
    return;
}