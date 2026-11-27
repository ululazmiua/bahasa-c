
#include <stdio.h>

#define BUFFER_SIZE 100 // Menentukan kapasitas buffer

int main()
{
    // Membuka file untuk dibaca
    FILE *fp = fopen("data.txt", "r");
    // Menyediakan tempat untuk menyimpan string
    char buf[BUFFER_SIZE];

    if (fp == NULL)
    {
        printf("File gagal dibuka.\n");
        return 1;
    }

    // Membaca satu baris dari file
    if (fgets(buf, BUFFER_SIZE, fp) != NULL)
    {
        printf("Isi file: %s", buf);
    }

    fclose(fp); // Menutup file

    return 0;
}