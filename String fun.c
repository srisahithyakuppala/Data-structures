#include <stdio.h>
#include <string.h>

int main() {
    char str1[50], str2[50];
    int length;

    // Input two strings
    printf("Enter the first string: ");
    gets(str1);
    printf("Enter the second string: ");
    gets(str2);

    // Calculate and print the length of the first string
    length = strlen(str1);
    printf("Length of first string: %d\n", length);

    // Copy the second string into the first string
    strcpy(str1, str2);
    printf("After copying, first string: %s\n", str1);

    // Concatenate the strings
    strcat(str1, str2);
    printf("After concatenation, first string: %s\n", str1);

    // Compare the strings
    int result = strcmp(str1, str2);
    if (result == 0) {
        printf("The strings are equal.\n");
    } else if (result > 0) {
        printf("The first string is greater than the second string.\n");
    } else {
        printf("The first string is less than the second string.\n");
    }

    return 0;
}

