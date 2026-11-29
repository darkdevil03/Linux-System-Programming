#include<stdio.h>
#include <stdlib.h>

int main() {
    int choice;
    printf("Choose a number between 1 to 7 to get day : ");
    scanf("%d", &choice);
    printf("\n");

    switch(choice) {
        case 1: {
            printf("MONDAY");
            break;
        }
        case 2: {
            printf("TUESDAY");
            break;
        }
        case 3: {
            printf("WEDNESDAY");
            break;
        }
        case 4: {
            printf("THURSDAY");
            break;
        }
        case 5: {
            printf("FRIDAY");
            break;
        }
        case 6: {
            printf("SATURDAY");
            break;
        }
        case 7: {
            printf("SUNDAY");
            break;
        }
        default: {
            printf("[ERROR] INVALID CHOICE!!");
        }
    }

    return EXIT_SUCCESS;
}
