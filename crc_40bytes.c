
#include <stdio.h>
#include <string.h>

int main()
{
    char data[321], gen[50], temp[400];
    char code[400], received[400];
    int i, j, n, m, error = 0;

    printf("Enter 320 bits of data (40 bytes): ");
    scanf("%320s", data);

    printf("Enter generator polynomial: ");
    scanf("%49s", gen);

    n = strlen(data);
    m = strlen(gen);

    if(n != 320 || m < 2)
    {
        printf("Invalid input!\n");
        return 0;
    }

    strcpy(temp, data);

    for(i = 0; i < m - 1; i++)
        temp[n + i] = '0';

    temp[n + m - 1] = '\0';

    for(i = 0; i < n; i++)
    {
        if(temp[i] == '1')
        {
            for(j = 0; j < m; j++)
            {
                temp[i + j] =
                (temp[i + j] == gen[j]) ? '0' : '1';
            }
        }
    }

    strcpy(code, data);

    for(i = 0; i < m - 1; i++)
        code[n + i] = temp[n + i];

    code[n + m - 1] = '\0';

    printf("\nCRC Code: %s", code);

    printf("\n\nEnter received codeword: ");
    scanf("%399s", received);

    if(strlen(received) != n + m - 1)
    {
        printf("Invalid received codeword length!\n");
        return 0;
    }

    strcpy(temp, received);

    for(i = 0; i < n; i++)
    {
        if(temp[i] == '1')
        {
            for(j = 0; j < m; j++)
            {
                temp[i + j] =
                (temp[i + j] == gen[j]) ? '0' : '1';
            }
        }
    }

    for(i = n; i < n + m - 1; i++)
    {
        if(temp[i] != '0')
        {
            error = 1;
            break;
        }
    }

    if(error == 0)
        printf("\nNo Error Detected!\n");
    else
        printf("\nError Detected in Received Data!\n");

    return 0;
}
