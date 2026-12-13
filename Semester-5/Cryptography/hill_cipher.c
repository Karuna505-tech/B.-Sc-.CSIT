
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char text[102];
    int i, a, b, c1, c2;

    // 2x2 Key Matrix
    int key[2][2] = {{3, 3}, {2, 5}};

    printf("Enter plaintext: ");
    scanf("%99s", text);

    int len = strlen(text);

    // Check whether input contains only letters
    for(i = 0; i < len; i++)
    {
        if(!isalpha((unsigned char)text[i]))
        {
            printf("Please enter alphabets only.\n");
            return 0;
        }

        // Convert to uppercase
        text[i] = toupper((unsigned char)text[i]);
    }

    // Add X if length is odd
    if(len % 2 != 0)
    {
        text[len] = 'X';
        text[len + 1] = '\0';
        len++;
    }

    printf("Plaintext: %s\n", text);
    printf("Encrypted text: ");

    // Encrypt two characters at a time
    for(i = 0; i < len; i += 2)
    {
        // Convert letters into numbers
        a = text[i] - 'A';
        b = text[i + 1] - 'A';

        // Matrix multiplication
        c1 = (key[0][0] * a + key[0][1] * b) % 26;
        c2 = (key[1][0] * a + key[1][1] * b) % 26;

        // Convert numbers into letters
        printf("%c%c", c1 + 'A', c2 + 'A');
    }

    printf("\n");
    printf("Name:Karuna | Roll No:46 \n");
    return 0;
}
