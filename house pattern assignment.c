#include <stdio.h>

int main() {
    printf("HOUSE DESIGN USING ONLY CHARACTERS\n"); //using printf statements
    
    printf("Made by- Prabeen Kumar Swain\nBranch- CSE-B\nId-B125082\n\n");
    printf("     /===================\\\n");
    printf("      ||          [][]  ||\n");
    printf("      || ======   [][]  ||\n");
    printf("      || |    |         ||\n");
    printf("      ||-|---o|---------||\n");
    printf("      || |    |         ||\n");
    printf("   /=======================\\             /=====================\\\n");
    printf("      ||    []     []   ||                 ||    []     []  ||\n");
    printf("      ||    []     []   ||=================||    []     []  ||\n");
    printf("      ||     ======     ||                 ||     ======    ||\n");
    printf("      ||     | OO |'    ||     ___         ||     | OO |    ||\n");
    printf("      ||     |   ||     ||   *|||||*       ||     |   ||    ||\n");
    printf("      ||*_*_*|____|*_*_*||____:_=_:________||*_*_*|____|*_*_||\n");
    printf("\n");   // using loops
    printf("\nHOUSE PATTERN USING LOOPS\n\n");
    // Roof
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5 - i - 1; j++) printf(" ");
        for (int j = 0; j < 2 * i + 1; j++) printf("*");
        printf("\n");
    }

    // Walls with door
    for (int i = 0; i < 4; i++) {
        printf("*"); // left wall
        for (int j = 0; j < 7; j++) {
            // Door region in the middle bottom rows
            if (i >= 2 && j >= 2 && j <= 4) {
                if (i == 2) printf("_");   // door top
                else printf("|");          // door sides
            } else {
                printf(" ");
            }
        }
        printf("*\n"); // right wall
    }

    // Floor
    for (int i = 0; i < 9; i++) printf("*");
    printf("\n");

    return 0;
}
