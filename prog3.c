#include<stdio.h>

int partition(int a[],int low,int high)
{
    int i,j,pivot,temp;

    pivot=a[low];
    i=low;
    j=high+1;

    do
    {
        do
        {
            i++;
        }
        while(pivot>=a[i] && i<=high);

        do
        {
            j--;
        }
        while(pivot<a[j]);

        if(i<j)
        {
            temp=a[i];
            a[i]=a[j];
            a[j]=temp;
        }

    }while(i<j);

    a[low]=a[j];
    a[j]=pivot;

    return j;
}

void quicksort(int a[],int low,int high)
{
    int j;

    if(low<high)
    {
        j=partition(a,low,high);

        quicksort(a,low,j-1);

        quicksort(a,j+1,high);
    }
}

int main()
{
    int a[20],n,i;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    printf("Enter elements:\n");

    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    quicksort(a,0,n-1);

    printf("Sorted elements are:\n");

    for(i=0;i<n;i++)
        printf("%d ",a[i]);

    return 0;
}