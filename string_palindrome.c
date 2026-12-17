/* Program: Check if a string is a palindrome without using strrev() */
#include <stdio.h>

int main() {
    char str[100];
    int len = 0;

    printf("Enter the Word: ");
    scanf("%s", str);

    for (int i = 0; str[i] != '\0'; i++) {
        len++;
    }

    int isPalindrome = 1;
    for (int i = 0; i < len / 2; i++) {
        if (str[i] != str[len - 1 - i]) {
            isPalindrome = 0;
            break;
        }
    }

    if (isPalindrome == 1) {
        printf("Palindrome: Yes\n");
    } else {
        printf("Palindrome: No\n");
    }

    return 0;
}
