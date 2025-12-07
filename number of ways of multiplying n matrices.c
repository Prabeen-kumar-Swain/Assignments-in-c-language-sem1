#include <stdio.h>

// Function to compute nCr
long long combination(int n, int r) {
    long long a = 1;
    if (r > n - r) r = n - r;
    for (int i = 0; i < r; i++) {
        a *= (n - i);
        a /= (i + 1);
    }
    return a;
}

// Function to compute no. of ways...
long long NoOfWays(int n) {
    return combination(2 * n, n) / (n + 1);
}

int main() {
    int n;
    printf("Name-Prabeen kumar Swain\nId-B125082\n");
    printf("PROGRAM TO FIND THE NO. OF WAYS TO MULTIPLY N MATRICES \n");
    printf("Enter number of matrices: ");
    scanf("%d", &n);

    long long ways = NoOfWays(n - 1);

    printf("\nTotal number of matrices: %d\n", n);
    printf("Total number of ways to multiply %d matrices: %lld\n", n, ways);

    return 0;
}