
#include <stdio.h>

int main()
{
    int data[2][2][2] = {// Membuat array dengan 2 blok, 2 baris, dan 2 kolom
        {
            {1, 2}, // Blok pertama, baris pertama
            {3, 4}  // Blok pertama, baris kedua
            },
        {
            {5, 6}, // Blok kedua, baris pertama
            {7, 8}  // Blok kedua, baris kedua
            }
        };

    printf("%d\n", data[1][0][1]); // Mengambil data blok 1, baris 0, kolom 1
    return 0; // Mengakhiri program
}