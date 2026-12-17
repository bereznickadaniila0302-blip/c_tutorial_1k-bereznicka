
#include <stdio.h>
#include <ctype.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "");

    char str[256];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("\nOriginal string: %s", str);

    for (int i = 0; str[i] != '\0'; i++)
    {
        str[i] = toupper((unsigned char)str[i]);
    }

    printf("\nUppercase string: %s", str);

    return 0;
}
