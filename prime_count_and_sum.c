/* Program: Count prime numbers and calculate their sum using a helper function */
#include <stdio.h>

int isPrime(int num) {
    if (num <= 1) {
        return 0;
    }
    for (int i = 2; i < num; i++) {
        if (num % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int n;
    int primeCount = 0;

    printf("Enter n Value: ");
    scanf("%d", &n);

    int arr[n];
    long long sum = 0;

    printf("Enter the Elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (isPrime(arr[i]) == 1) {
            primeCount++;
            sum = sum + arr[i];
        }
    }

    printf("Prime Count: %d\n", primeCount);
    printf("Sum of Primes: %lld\n", sum);

    return 0;
}
