#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Hello World";  

    printf("Chuoi: %s\n", str);
    printf("Cac ky tu trong chuoi: ");

    for (int i = 0; i < strlen(str); i++) {
        printf("%c ", str[i]);   
    }

    return 0;
}
