#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Lap trinh C co ban";  
    char c;
    int count = 0;

    printf("Chuoi: %s\n", str);

    printf("Nhap vao mot ky tu: ");
    scanf("%c", &c);

    for (int i = 0; i < strlen(str); i++) {
        if (str[i] == c) {
            count++;
        }
    }

    printf("Ky tu '%c' xuat hien %d lan trong chuoi.\n", c, count);

    return 0;
}
