#include <stdio.h>
#include <string.h>

int main()
{
    char text[100];
    int n, i;

    printf("Enter the plain text: ");
    fgets(text, sizeof(text), stdin);

    printf("Enter the key (n): ");
    scanf("%d", &n);

    for(i = 0; text[i] != '\0'; i++)
    {
        if(text[i] >= 'A' && text[i] <= 'Z')
        {
            text[i] = ((text[i] - 'A' + n) % 26) + 'A';
        }
        else if(text[i] >= 'a' && text[i] <= 'z')
        {
            text[i] = ((text[i] - 'a' + n) % 26) + 'a';
        }
    }

    printf("\nCipher Text: %s", text);

    return 0;
}