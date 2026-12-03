#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int i, count;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    printf("Compressed string: ");

    for(i = 0; str[i] != '\0'; i++)
    {
        count = 1;

        while(str[i] == str[i + 1] && str[i] != '\0')
        {
            count++;
            i++;
        }

        printf("%d%c", count, str[i]);
    }

    return 0;
}
