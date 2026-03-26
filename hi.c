#include <stdio.h>
#include <stdlib.h>

int main() {
    printf("Hello\n");
    
    char *std = malloc(100);
    fgets(std, 99, stdin);
    printf("Text: %s\n", std);
    free(std);

    return 0;
}