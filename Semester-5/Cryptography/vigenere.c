#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char plaintext[100], keyword[100];
    int i, textLength, keyLength;

    // Take plaintext from user
    printf("Enter plaintext: ");
    scanf("%99s", plaintext);

    // Take keyword from user
    printf("Enter keyword: ");
    scanf("%99s", keyword);

    // Calculate lengths
    textLength = strlen(plaintext);
    keyLength = strlen(keyword);

    // Check whether inputs contain only alphabets
    for(i = 0; i < textLength; i++)
    {
        if(!isalpha((unsigned char)plaintext[i]))
        {
            printf("Plaintext must contain alphabets only.\n");
            return 0;
        }
    }

    for(i = 0; i < keyLength; i++)
    {
        if(!isalpha((unsigned char)keyword[i]))
        {
            printf("Keyword must contain alphabets only.\n");
            return 0;
        }
    }

    printf("\nOriginal Text: %s", plaintext);
    printf("\nEncrypted Text: ");

    // Encryption process
    for(i = 0; i < textLength; i++)
    {
        // Convert plaintext and keyword into uppercase
        char p = toupper((unsigned char)plaintext[i]);
        char k = toupper((unsigned char)keyword[i % keyLength]);

        // Apply Vigenere encryption formula
        char c = ((p - 'A' + k - 'A') % 26) + 'A';

        // Display encrypted character
        printf("%c", c);
    }

    printf("\n");
    printf("Name:Karuna || Roll no: 46");

    return 0;
}