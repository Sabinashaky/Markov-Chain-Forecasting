#include <stdio.h>

int main()
{
    int i,j,l,n;
    float p[2][2]={{0.8,0.2},{0.1,0.9}},x[1][2],y[1][2];

    printf("Enter todays purchase Pepsi and Coke: ");
    scanf("%f%f",&x[0][0],&x[0][1]);

    printf("Enter no. of purchase to forecast: ");
    scanf("%d",&n);

    printf("\nProbability Transition matrix:\n");
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            printf("%5.2f ",p[i][j]);
        }
        printf("\n");
    }

    printf("\nPurchase\tPepsi\tCoke\n");

    for(l=1;l<=n;l++)
    {
        y[0][0]=x[0][0]*p[0][0]+x[0][1]*p[1][0];
        y[0][1]=x[0][0]*p[0][1]+x[0][1]*p[1][1];

        printf("%d\t\t%.3f\t%.3f\n",l,y[0][0],y[0][1]);

        x[0][0]=y[0][0];
        x[0][1]=y[0][1];
    }

    printf("\nPurchase %d:\n",n);
    printf("Probability of purchasing Pepsi: %.2f\n",y[0][0]);
    printf("Probability of purchasing Coke: %.2f\n",y[0][1]);

    return 0;
}