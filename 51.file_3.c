
#include <stdio.h>

int main()
{
    // Membuka file untuk dibaca
    FILE *fp = fopen("data.txt", "r");
    int c;
    if (fp == NULL) // fp == NULL jika file gagal dibuka
    {
        printf("File gagal dibuka.\n");
        return 1;
    }

    // Membaca karakter satu per satu sampai EOF
    while ((c = fgetc(fp)) != EOF)
    {
        printf("Karakter: '%c'\n", c);
    }

    fclose(fp); // Menutup file

    return 0;
}