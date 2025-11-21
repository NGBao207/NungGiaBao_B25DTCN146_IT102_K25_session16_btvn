#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Lap trinh C co ban";
    int len = strlen(str);

    int visited[256] = {0};

    printf("Chuoi: %s\n", str);
    printf("\nTan suat xuat hien cua tung ky tu:\n");

    for (int i = 0; i < len; i++) {
        unsigned char ch = str[i];

        if (!visited[ch]) {
            visited[ch] = 1;
            int count = 1;

            for (int j = i + 1; j < len; j++) {
                if (str[j] == ch) {
                    count++;
                }
            }

            printf("'%c' : %d\n", ch, count);
        }
    }

    return 0;
}

