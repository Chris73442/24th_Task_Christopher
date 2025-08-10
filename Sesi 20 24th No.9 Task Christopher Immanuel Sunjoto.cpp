#include <stdio.h>

int main() {
    FILE *src, *dest;
    char ch;

    src = fopen("test.c", "r");
    dest = fopen("try.c", "w");

    if (!src || !dest) {
        printf("Gagal membuka file.\n");
        return 1;
    }

    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dest);
    }

    fclose(src);
    fclose(dest);
    printf("File berhasil disalin.\n");
    return 0;
}

