#include <stdio.h>
#include <math.h>  // for pow()

// Recursive function to solve Tower of Hanoi problem
void TOH(int n, char left, char middle, char right) {
    if (n == 1) {
        printf("Move disk 1 from %c to %c\n", left, right);
        return;
    }
    // Move n-1 disks from left to middle
    TOH(n - 1, left, right, middle);

    // Move the nth disk from left to right
    printf("Move disk %d from %c to %c\n", n, left, right);

    // Move n-1 disks from middle to right
    TOH(n - 1, middle, left, right);
}

int main() {
    int n;
    printf("Program to solve Tower of Hanoi problems using recurs");
    printf("Enter number of disks: ");
    scanf("%d", &n);

    int totalSteps = (int)pow(2, n) - 1;  // formula 2^n - 1

    printf("\nTotal number of disks used: %d\n", n);
    printf("Total number of steps required: %d\n\n", totalSteps);

    printf("The sequence of moves for %d disks:\n", n);
    TOH(n, 'L', 'M', 'R');  // L=left, M=middle, R=right

    return 0;
}