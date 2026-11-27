#include <stdio.h>

int main()
{
    // Membuka file untuk dibaca
    FILE *fp = fopen("data.txt", "r");
    if (fp == NULL)
    {
        // Dijalankan jika file gagal dibuka
        printf("File gagal dibuka.\n");
    }
    else
    {
        // Dijalankan jika file berhasil dibuka
        printf("File berhasil dibuka.\n");

        fclose(fp); // Menutup file
    }

    return 0;
}