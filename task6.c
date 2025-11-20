#include <stdio.h>
#include <string.h>

char* formatName(char *first, char *last) {
    static char fullName[100];
    strcpy(fullName, first);
    strcat(fullName, " ");
    strcat(fullName, last);
    return fullName;
}

int main() {
    char f1[50] = "John";
    char l1[50] = "Doe";
    char f2[50] = "Jane";
    char l2[50] = "Smith";
    
    printf("%s\n", formatName(f1, l1));
    printf("%s\n", formatName(f2, l2));
    
    return 0;
}
