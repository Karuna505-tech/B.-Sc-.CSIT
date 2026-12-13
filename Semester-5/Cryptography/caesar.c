
#include <stdio.h>
#include <string.h>

int main()
{
    char plain_text[20], cipher_text[20];
    int key, i, length;

    // Input plaintext
    printf("Enter the plain text: ");
    scanf("%19s", plain_text);

    // Input encryption key
    printf("Enter the key value: ");
    scanf("%d", &key);

    // Convert key into the range 0-25
    key = key % 26;

    // Calculate length of plaintext
    length = strlen(plain_text);

    printf("\nThe plain text is: %s", plain_text);

    // Encryption
    for(i = 0; i < length; i++)
    {
        if(plain_text[i] >= 'A' && plain_text[i] <= 'Z')
        {
            cipher_text[i] = plain_text[i] + key;

            if(cipher_text[i] > 'Z')
            {
                cipher_text[i] = cipher_text[i] - 26;
            }
        }
        else if(plain_text[i] >= 'a' && plain_text[i] <= 'z')
        {
            cipher_text[i] = plain_text[i] + key;

            if(cipher_text[i] > 'z')
            {
                cipher_text[i] = cipher_text[i] - 26;
            }
        }
        else
        {
            cipher_text[i] = plain_text[i];
        }
    }

    cipher_text[length] = '\0';

    printf("\nThe encrypted text is: %s", cipher_text);

    // Decryption
    for(i = 0; i < length; i++)
    {
        if(cipher_text[i] >= 'A' && cipher_text[i] <= 'Z')
        {
            plain_text[i] = cipher_text[i] - key;

            if(plain_text[i] < 'A')
            {
                plain_text[i] = plain_text[i] + 26;
            }
        }
        else if(cipher_text[i] >= 'a' && cipher_text[i] <= 'z')
        {
            plain_text[i] = cipher_text[i] - key;

            if(plain_text[i] < 'a')
            {
                plain_text[i] = plain_text[i] + 26;
            }
        }
        else
        {
            plain_text[i] = cipher_text[i];
        }
    }

    plain_text[length] = '\0';

    printf("\nThe decrypted text is: %s\n", plain_text);
    printf("Name:Karuna Roll No:46 Section:B\n");
    return 0;
}
