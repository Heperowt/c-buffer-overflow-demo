#include <stdio.h>
#include <string.h>

void vulnerable_function(char *input) {
    char buffer[16];
    printf("Inside vulnerable_function.\n");
    strcpy(buffer, input);
    printf("strcpy done. Attempting to return...\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1) {
        vulnerable_function(argv[1]);
    }
    printf("Returned to main safely.\n");
    return 0;
}