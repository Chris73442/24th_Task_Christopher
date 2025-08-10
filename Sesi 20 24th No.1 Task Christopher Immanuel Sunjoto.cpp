#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    int day, month, year;
    int age;
    int above51 = 0, between44_51 = 0, between36_43 = 0, between28_35 = 0, below28 = 0;
    int currentYear = 2025;

    fp = fopen("birthdate.txt", "r");
    if (!fp) {
        printf("File tidak ditemukan!\n");
        return 1;
    }

    while (fscanf(fp, "%d/%d/%d", &day, &month, &year) == 3) {
        if (year < 100) year += 1900; // format yy jadi yyyy
        age = currentYear - year;

        if (age > 51) above51++;
        else if (age >= 44) between44_51++;
        else if (age >= 36) between36_43++;
        else if (age >= 28) between28_35++;
        else below28++;
    }

    fclose(fp);

    printf("Above 51: %d\n", above51);
    printf("Between 44-51: %d\n", between44_51);
    printf("Between 36-43: %d\n", between36_43);
    printf("Between 28-35: %d\n", between28_35);
    printf("Below 28: %d\n", below28);

    return 0;
}

