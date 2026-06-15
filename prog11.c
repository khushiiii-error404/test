#include<stdio.h>

int s[10],x[10],d;

void sumofsub(int p,int k,int r)
{
    int i;

    x[k]=1;

    if(p+s[k]==d)
    {
        for(i=1;i<=k;i++)
        {
            if(x[i]==1)
                printf("%d ",s[i]);
        }
        printf("\n");
    }
    else if(p+s[k]+s[k+1]<=d)
    {
        sumofsub(p+s[k],k+1,r-s[k]);
    }

    if((p+r-s[k]>=d) && (p+s[k+1]<=d))
    {
        x[k]=0;
        sumofsub(p,k+1,r-s[k]);
    }
}

int main()
{
    int n,i,sum=0;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    printf("Enter elements in increasing order:\n");

    for(i=1;i<=n;i++)
    {
        scanf("%d",&s[i]);
        sum=sum+s[i];
    }

    printf("Enter target sum: ");
    scanf("%d",&d);

    if(sum<d || s[1]>d)
    {
        printf("No solution\n");
    }
    else
    {
        sumofsub(0,1,sum);
    }

    return 0;
}