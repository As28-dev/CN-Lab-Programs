
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, w, a[100];
    int f = 0, e, choice;

    printf("\nEnter total data length ");
    scanf("%d", &n);

    printf("\nEnter window size ");
    scanf("%d", &w);

    printf("\nEnter the data packet ");
    for(int i = 0; i < w; i++)
        scanf("%d", &a[i]);

    e = w - 1;

    while(f < n)
    {
        printf("\nThe current sliding window is ");

        for(int i = f; i <= e; i++)
            printf("%d ", a[i]);

        choice = rand() % 3;

        if(choice == 0)
        {
            printf("\nAcknowledge received for data packet %d", a[f]);
            f++;

            if(f == n)
            {
                printf("\nData transmission successful using selective-repeat sliding window protocol");
                break;
            }

            if(e < n - 1)
            {
                e++;
                printf("\nEnter the data packet ");
                scanf("%d", &a[e]);
            }
        }
        else if(choice == 1)
        {
            printf("\nTimed out");
        }
        else
        {
            printf("\nError in transmission");
        }
    }

    return 0;
}
