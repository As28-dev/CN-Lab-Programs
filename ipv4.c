
#include <stdio.h>

int main()
{
    int a, b, c, d;

    printf("Enter IP Address: ");
    scanf("%d.%d.%d.%d", &a, &b, &c, &d);

    if (a >= 1 && a <= 126)
    {
        printf("Class A\n");
        printf("Network ID: %d\n", a);
        printf("Host ID: %d.%d.%d\n", b, c, d);
    }
    else if (a == 127)
    {
        printf("Loopback Address\n");
    }
    else if (a >= 128 && a <= 191)
    {
        printf("Class B\n");
        printf("Network ID: %d.%d\n", a, b);
        printf("Host ID: %d.%d\n", c, d);
    }
    else if (a >= 192 && a <= 223)
    {
        printf("Class C\n");
        printf("Network ID: %d.%d.%d\n", a, b, c);
        printf("Host ID: %d\n", d);
    }
    else if (a >= 224 && a <= 239)
    {
        printf("Class D\n");
    }
    else if (a >= 240 && a <= 255)
    {
        printf("Class E\n");
    }
    else
    {
        printf("Invalid IP Address");
    }

    return 0;
}
