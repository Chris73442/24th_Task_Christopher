#include <stdio.h>
#include <stdlib.h>

struct Mahasiswa {
    char nama[50];
    char nim[15];
    float gpa;
};

int main() {
    FILE *fp;
    struct Mahasiswa mhs;

    fp = fopen("Mhs.dat", "rb");
    if (!fp) {
        printf("File tidak ditemukan.\n");
        return 1;
    }

    printf("Data Mahasiswa:\n");
    while (fread(&mhs, sizeof(mhs), 1, fp) == 1) {
        printf("%s\t%s\t%.2f\n", mhs.nama, mhs.nim, mhs.gpa);
    }

    fclose(fp);
    return 0;
}

