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
    int i;

    fp = fopen("Mhs.dat", "wb");
    if (!fp) {
        printf("Gagal membuat file.\n");
        return 1;
    }

    for (i = 0; i < 5; i++) {
        printf("Data mahasiswa ke-%d\n", i + 1);
        printf("Nama: "); scanf(" %[^\n]", mhs.nama);
        printf("NIM: "); scanf(" %[^\n]", mhs.nim);
        printf("GPA: "); scanf("%f", &mhs.gpa);
        fwrite(&mhs, sizeof(mhs), 1, fp);
    }

    fclose(fp);
    return 0;
}

