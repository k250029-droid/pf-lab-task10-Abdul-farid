#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char buffer[200];
    int total, pos = 0;
    int v = 0, c = 0, d = 0, sp = 0;

    printf("Enter text: ");
    fgets(buffer, sizeof(buffer), stdin);
    buffer[strcspn(buffer, "\n")] = '\0';
    total = strlen(buffer);
    
    while (buffer[pos] != '\0') {
        char ch = buffer[pos];

        if (isalpha(ch)) {
            char lower = tolower(ch);
            if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u')
                v++;
            else
                c++;
        }
        else if (isdigit(ch)) {
            d++;
        }
        else if (ch == ' ') {
            sp++;
        }

        pos++;
    }
    printf("Vowels: %d\n", v);
    printf("Consonants: %d\n", c);
    printf("Digits: %d\n", d);
    printf("Spaces: %d\n", sp);
    printf("Total characters: %d\n", total);
    return 0;
}

