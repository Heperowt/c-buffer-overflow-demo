#include <stdio.h>
#include <string.h>

int main() {
    char message[16] = "I am safe!"; //Target variable
    char buffer[8];

    printf("--------- BEFORE INPUT ---------\n");
    printf("message = %s\n\n", message);

    printf("Enter input: ");
    gets(buffer); //Intentionally unsafe

    printf("\n--------- AFTER INPUT ---------\n");
    printf("message = %s\n", message);

    return 0;
}