#include<stdio.h>
#include<conio.h>
int main()
{
    int i,n,j;
    printf("Enter the number:");
    scanf("%d",&n);
    for(i=n;i>=1;i--)
    {
        for(j=n;j>=i;j--)
        {
            printf("  ");
        }
        for(j=1;j<=i;j++)
        {
            printf("* ");
        }
        printf("\n");
    }   
    getch();  
}