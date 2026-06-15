#include<stdio.h>
#include<stdlib.h>
#include<math.h>

#define FALSE 0
#define TRUE 1

int x[20];
int n;
int count=1;

void printsolution()
{
    int i,j,c[10][10];

    printf("Solution %d\n",count++);
    printf("\n");

    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
            c[i][j]=0;
    }

    for(i=1;i<=n;i++)
        c[i][x[i]]=1;

    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            if(c[i][j]==1)
                printf("Q ");
            else
                printf("* ");
        }
        printf("\n");
    }
}

int place(int k,int xk)
{
    int i;

    for(i=1;i<=k-1;i++)
    {
        if(x[i]==xk ||
           abs(i-k)==abs(x[i]-xk))
            return FALSE;
    }

    return TRUE;
}

void nqueen(int k)
{
    int j;

    for(j=1;j<=n;j++)
    {
        if(place(k,j))
        {
            x[k]=j;

            if(k==n)
                printsolution();
            else
                nqueen(k+1);
        }
    }
}

int main()
{
    printf("Enter the number of queens\n");
    scanf("%d",&n);

    nqueen(1);

    return 0;
}