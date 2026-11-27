#include <stdio.h>

int main()
{
    // Membuka file untuk dibaca
    FILE *fp = fopen("data.txt", "r");
    char buf[80];
    if (fp == NULL)
    {
        printf("File gagal dibuka.\n");
        return 1;
    }

    // Memeriksa penanda akhir file
    while (!feof(fp)) // feof() memeriksa penanda akhir file, mengembalikan nilai 0 jika belum mencapai akhir file
    {
        // Membaca satu baris dari file
        if (fgets(buf, sizeof(buf), fp) != NULL)
        {
            printf("Read line: %s", buf);
        }
    }

    fclose(fp); // Menutup file

    return 0;
}