#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Lap trinh C co ban"; 
    int count = 0;
    int len = strlen(str);

    printf("Chuoi: %s\n", str);

    if (len > 0) {
        count = 1;
        for (int i = 0; i < len; i++) {
            if (str[i] == ' ') {
                count++;
            }
        }
    }

    printf("So tu trong chuoi la: %d\n", count);

    return 0;
}
