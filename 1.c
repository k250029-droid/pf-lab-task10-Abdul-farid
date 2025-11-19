#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char pass[100];
    int length, hasCap = 0, hasNum = 0, hasSym = 0, index;
    printf("Enter password: ");
    fgets(pass, sizeof(pass), stdin);
    pass[strcspn(pass, "\n")] = '\0';
    length = strlen(pass);

    if (length < 8) {
        printf("Weak password: must be at least 8 characters long.\n");
        return 0;
    }
    for (index = 0; index < length; index++) {
        if (isupper(pass[index])) hasCap = 1;
        if (isdigit(pass[index])) hasNum = 1;
        if (strchr("!@#$%", pass[index])) hasSym = 1;
    }
    if (!hasCap)
        printf("Weak password: missing uppercase letter.\n");
    else if (!hasNum)
        printf("Weak password: missing digit.\n");
    else if (!hasSym)
        printf("Weak password: missing special character (!, @, #, $, %%).\n");
    else
        printf("Strong password.\n");
    return 0;
}

