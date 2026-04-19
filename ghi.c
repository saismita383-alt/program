#include <stdio.h>
int main()
{
    int n,first=0,second=1,Next;

    printf("enter the number of terms:");
    scanf("%d",&n);

    printf("fibonacci series:");
    for(int i=0;i<n;i++)
    {
        printf("%d ",first);
        Next=first+second;
        first=second;
        second=Next;
    }

return 0;

}