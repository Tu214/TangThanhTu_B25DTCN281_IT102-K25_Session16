#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "bcdaccdae";   
    int len = strlen(str);
    int count[256] = {0};   

    for (int i = 0; i < len; i++) {
        count[(unsigned char)str[i]]++;
    }

    for (int i = 0; i < len; i++) {
        if (count[(unsigned char)str[i]] != 0) {
            printf("%c: %d\n", str[i], count[(unsigned char)str[i]]);
            count[(unsigned char)str[i]] = 0;
        }
    }

    return 0;
}

