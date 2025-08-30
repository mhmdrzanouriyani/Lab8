
#include <stdio.h>

void plural(char *s1, char *s2) {
    int len = 0;
    while (s1[len] != '\0') len++; // find length manually

    // Rule 1: if ends with 'y' -> replace with "ies"
    if (len > 0 && s1[len - 1] == 'y') {
        for (int i = 0; i < len - 1; i++) {
            s2[i] = s1[i];
        }
        s2[len - 1] = 'i';
        s2[len] = 'e';
        s2[len + 1] = 's';
        s2[len + 2] = '\0';
    }
    // Rule 2: if ends with s, ch, or sh -> add "es"
    else if ((len > 0 && s1[len - 1] == 's') ||
             (len > 1 && s1[len - 2] == 'c' && s1[len - 1] == 'h') ||
             (len > 1 && s1[len - 2] == 's' && s1[len - 1] == 'h')) {
        for (int i = 0; i < len; i++) {
            s2[i] = s1[i];
        }
        s2[len] = 'e';
        s2[len + 1] = 's';
        s2[len + 2] = '\0';
    }
    // Rule 3: default just add "s"
    else {
        for (int i = 0; i < len; i++) {
            s2[i] = s1[i];
        }
        s2[len] = 's';
        s2[len + 1] = '\0';
    }
}

int main() {
    char string1[180], string2[280];
    scanf("%s", string1);

    plural(string1, string2);
    printf("%s %s\n", string1, string2);
    return 0;
}
