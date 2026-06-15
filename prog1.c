#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void selectionSort(int arr[],int n)
{
    int i,j,min_idx,temp;

    for(i=0;i<=n-2;i++)
    {
        min_idx=i;

        for(j=i+1;j<=n-1;j++)
        {
            if(arr[j]<arr[min_idx])
                min_idx=j;
        }

        temp=arr[i];
        arr[i]=arr[min_idx];
        arr[min_idx]=temp;
    }
}

int main()
{
    int n;

    printf("Enter the value of n:\n");
    scanf("%d",&n);

    if(n<=5000)
    {
        printf("Please enter a value greater than 5000\n");
        return 1;
    }

    int arr[n];

    srand(time(NULL));

    for(int i=0;i<n;i++)
    {
        arr[i]=rand()%1000;
    }

    clock_t start_time=clock();

    selectionSort(arr,n);

    clock_t end_time=clock();

    double total_time=
        (double)(end_time-start_time)/CLOCKS_PER_SEC;

    printf("Time Complexity: O(n^2)\n");
    printf("Execution Time: %f seconds\n",total_time);

    return 0;
}