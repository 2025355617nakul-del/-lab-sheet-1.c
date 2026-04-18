#lab sheet 3
#include <stdio.h>
#include <string.h>
#include <ctype.h>

void formatName(char name[]) {
    int i = 0;

    // Print first letter of first name
    if (isalpha(name[i])) {
        printf("%c. ", toupper(name[i]));
    }

    // Traverse string
    for (i = 1; name[i] != '\0'; i++) {
        // If space found and next char is not space
        if (name[i] == ' ' && name[i + 1] != ' ') {
            // Check if this is last word
            int j = i + 1;
            int isLast = 1;

            while (name[j] != '\0') {
                if (name[j] == ' ') {
                    isLast = 0;
                    break;
                }
                j++;
            }

            if (isLast) {
                // Print last name fully
                printf("%s", &name[i + 1]);
                break;
            } else {
                // Print middle name initial
                printf("%c. ", toupper(name[i + 1]));
            }
        }
    }
}

int main() {
    char name[100];

    printf("Enter full name: ");
    fgets(name, sizeof(name), stdin);

    // Remove newline
    name[strcspn(name, "\n")] = '\0';

    formatName(name);

    return 0;
}
#2
#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Function to count frequency of a character
int charFrequency(char str[], char ch) {
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (tolower(str[i]) == tolower(ch)) {
            count++;
        }
    }
    return count;
}

// Function to count words using space counting
int wordCount(char str[]) {
    int count = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if ((i == 0 && str[i] != ' ') || 
           (str[i] == ' ' && str[i + 1] != ' ' && str[i + 1] != '\0')) {
            count++;
        }
    }
    return count;
}

// Function to print frequency of each alphabet
void alphabetFrequency(char str[]) {
    printf("\nAlphabet Frequency:\n");

    for (char ch = 'a'; ch <= 'z'; ch++) {
        int freq = charFrequency(str, ch);
        if (freq > 0) {
            printf("%c : %d\n", ch, freq);
        }
    }
}

int main() {
    char str[200];
    char ch;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Remove newline
    str[strcspn(str, "\n")] = '\0';

    printf("Enter character to find frequency: ");
    scanf(" %c", &ch);

    printf("\nFrequency of '%c' = %d\n", ch, charFrequency(str, ch));

    printf("Number of words = %d\n", wordCount(str));

    alphabetFrequency(str);

    return 0;
}