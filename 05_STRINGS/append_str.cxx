#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[50];

    // Input first string
    printf("Enter the first string: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = 0; // Remove newline character

    // Input second string
    printf("Enter the second string to append: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = 0; // Remove newline character

    // Append str2 to str1
    strcat(str1, str2);

    // Display the result
    printf("After appending: %s\n", str1);

    return 0;
}