#include<stdio.h>
#include<time.h>
#include<stdlib.h>
#define MAX 30000

double tc;
clock_t start,end;

void mergeSort(int arr[],int low,int mid,int high);
void partition(int arr[],int low,int high);

int main()
{
int a[MAX],i,n;
printf("Enter the total number of elements: ");
scanf("%d",&n);

for(i=0;i<n;i++)
a[i]=rand()%1000;

start=clock();
partition(a,0,n-1);
end=clock();

tc=((double)(end-start))/CLOCKS_PER_SEC;
printf("\nTime efficiency is %lf",tc);

return 0;
}

void partition(int arr[],int low,int high)
{
int mid;

if(low<high)
{
mid=(low+high)/2;
partition(arr,low,mid);
partition(arr,mid+1,high);
mergeSort(arr,low,mid,high);
}
}

void mergeSort(int arr[],int low,int mid,int high)
{
int i,m,k,l,temp[MAX];

l=low;
i=low;
m=mid+1;

while((l<=mid)&&(m<=high))
{
if(arr[l]<=arr[m])
{
temp[i]=arr[l];
l++;
}
else
{
temp[i]=arr[m];
m++;
}
i++;
}

if(l>mid)
{
for(k=m;k<=high;k++)
temp[i++]=arr[k];
}
else
{
for(k=l;k<=mid;k++)
temp[i++]=arr[k];
}

for(k=low;k<=high;k++)
arr[k]=temp[k];
}