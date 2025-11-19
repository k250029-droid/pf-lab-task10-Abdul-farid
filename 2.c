#include <stdio.h>
#include <string.h>

int main() {
    char input[100];
    char *symbolPos;
    printf("Enter email: ");
    fgets(input, sizeof(input), stdin);
    input[strcspn(input, "\n")] = '\0';

    symbolPos = strchr(input, '@');

    if (!symbolPos || symbolPos == input || !strchr(symbolPos + 1, '.')) {
        printf("Domain: Invalid email\n");
    } else {
        printf("Domain: %s\n", symbolPos + 1);
    }
    return 0;
}

