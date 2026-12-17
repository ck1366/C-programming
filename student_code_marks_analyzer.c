/* Program: Analyze a student code string (length, vowels, consonants, palindrome) and marks array */
#include <stdio.h>

int main() {
    char code[100];
    int len = 0;
    int vowels = 0, consonants = 0;
    int n;

    printf("Enter any Word: ");
    scanf("%s", code);

    for (int i = 0; code[i] != '\0'; i++) {
        len++;
        if (code[i] == 'a' || code[i] == 'e' || code[i] == 'i' || code[i] == 'o' || code[i] == 'u') {
            vowels++;
        } else if (code[i] >= 'a' && code[i] <= 'z') {
            consonants++;
        }
    }

    int isPalindrome = 1;
    for (int i = 0; i < len / 2; i++) {
        if (code[i] != code[len - 1 - i]) {
            isPalindrome = 0;
            break;
        }
    }

    printf("Enter n Value: ");
    scanf("%d", &n);

    int marks[n];
    long long sum = 0;
    int pass = 0;

    printf("Enter the Marks: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
        sum = sum + marks[i];
        if (marks[i] >= 40) {
            pass++;
        }
    }

    int min = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] < min) {
            min = marks[i];
        }
    }

    float avg = (float)sum / n;
    int lastDigit = sum % 10;

    if (isPalindrome == 1 && avg >= 75.0 && min >= 40) {
        printf("Status: Gold Palindrome Scholar\n");
    } else if (avg >= 50.0 && min >= 40) {
        printf("Status: Clear Pass\n");
    } else {
        printf("Status: Needs Improvement\n");
    }

    printf("Code Length: %d\n", len);
    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    if (isPalindrome == 1) {
        printf("Palindrome: Yes\n");
    } else {
        printf("Palindrome: No\n");
    }
    printf("Total: %lld\n", sum);
    printf("Average: %.2f\n", avg);
    printf("Lowest Mark: %d\n", min);
    printf("Passed Subjects: %d\n", pass);
    printf("Last Digit of Total: %d\n", lastDigit);

    return 0;
}
