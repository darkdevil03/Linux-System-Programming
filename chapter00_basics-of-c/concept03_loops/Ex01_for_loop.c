#include <stdio.h>
#include <stdlib.h>

int main() {
    printf("-------FOR LOOP IMPLEMENTATION------ \n");

    printf("Enter a whole number to print that range : ");
    int whole_number;
    scanf("%d", &whole_number);
    printf("\n");

    for (int i = 0; i <= whole_number; i++) {
        printf("%d ", i);
    }

    return EXIT_SUCCESS;
}
