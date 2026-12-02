#include <stdio.h>
#include <stdlib.h>

int main() {

    char name[25];
    printf("Enter your name: ");
    scanf("%s", name);

    int times;
    printf("Enter the number of times to print your name: ");
    scanf("%d", &times);
    printf("\nOutput: \n");

    while (times--) {
        printf("  %s \n", name);
    }

    return EXIT_SUCCESS;
}
