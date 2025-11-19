#include <stdio.h>
#include <string.h>
#include <ctype.h>

void shiftEncode(char *str) {
    char *p = str;
    while (*p) {
        if (isalpha(*p))
            *p = *p + 3;
        p++;
    }
}
void shiftDecode(char *str) {
    char *p = str;
    while (*p) {
        if (isalpha(*p))
            *p = *p - 3;
        p++;
    }
}
int main() {
    char buffer[200];

    printf("Enter message: ");
    fgets(buffer, sizeof(buffer), stdin);
    buffer[strcspn(buffer, "\n")] = '\0';
    printf("Original: %s\n", buffer);
    shiftEncode(buffer);
    printf("Encrypted: %s\n", buffer);
    shiftDecode(buffer);
    printf("Decrypted: %s\n", buffer);
    return 0;
}

