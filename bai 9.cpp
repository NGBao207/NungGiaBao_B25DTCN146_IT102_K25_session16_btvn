#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Lap trinh C co ban";
    char c;
    int i, j;

    printf("Chuoi ban dau: %s\n", str);

    printf("Nhap vao ky tu muon xoa: ");
    scanf("%c", &c);

    for (i = 0; i < strlen(str); i++) {
        if (str[i] == c) {
            for (j = i; j < strlen(str); j++) {
                str[j] = str[j + 1];
            }
            i--;
        }
    }

    printf("Chuoi sau khi xoa '%c': %s\n", c, str);

    return 0;
}
