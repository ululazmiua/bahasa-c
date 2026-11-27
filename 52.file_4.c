#include <stdio.h>

int main()
{
    // Membuka file untuk dibaca
    FILE *fp = fopen("data.txt", "r");
    int c;
    if (fp == NULL)
    {
        printf("File gagal dibuka.\n");
        return 1;
    }

    // Membaca karakter satu per satu
    while ((c = fgetc(fp)) != EOF)
    {
        if (c == 'a')
        {
            // Mengembalikan karakter '4' ke aliran file
            ungetc('4', fp); // menampilkan karakter 4 tanpa mengubah isi asli file
        }
        else
        {
            printf("Karakter: %c\n", c);
        }
    }

    fclose(fp); // Menutup file

    return 0;
}