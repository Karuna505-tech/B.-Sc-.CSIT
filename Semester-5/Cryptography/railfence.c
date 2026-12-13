#include <stdio.h>
#include <string.h>

int main() {
    int i, j, len, rails, count;
    int code[100][1000] = {0};
    char str[1000];

    printf("Enter a Secret Message: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    len = strlen(str);

    printf("Enter number of rails: ");
    scanf("%d", &rails);

    if (rails < 2 || rails > 100) {
        printf("Invalid number of rails.");
        return 0;
    }

    count = 0;
    j = 0;

    while (j < len) {
        if (count % 2 == 0) {
            for (i = 0; i < rails && j < len; i++) {
                code[i][j] = str[j];
                j++;
            }
        } else {
            for (i = rails - 2; i > 0 && j < len; i--) {
                code[i][j] = str[j];
                j++;
            }
        }
        count++;
    }

    printf("\nEncrypted Message: ");

    for (i = 0; i < rails; i++) {
        for (j = 0; j < len; j++) {
            if (code[i][j] != 0) {
                printf("%c", code[i][j]);
            }
        }
    }

    printf("\n");
    printf("Name:Karuna || Roll No:46");

    return 0;
}