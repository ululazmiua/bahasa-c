#include <stdio.h>

int main()
{
    // Membuka file untuk dibaca
    FILE *fp = fopen("data2.txt", "r");
    char buf[80];
    int num;

    if (fp == NULL)
    {
        printf("File gagal dibuka.\n");
        return 1;
    }

    // Membaca integer dan string dari file
    while (fscanf(fp, "%d %79s", &num, buf) == 2)
    {
        // Menampilkan data yang berhasil dibaca
        printf("Angka: %d, String: %s\n", num, buf);
    }

    fclose(fp); // Menutup file

    return 0;
}