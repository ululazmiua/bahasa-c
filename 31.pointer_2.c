
#include <stdio.h>

int main()
{
    char teks[] = "Shadira"; // Membuat array karakter
    char *p = teks;         // Pointer menunjuk karakter pertama
    printf("%s\n", p);
    printf("%c\n", *p);     // Mengambil karakter yang ditunjuk pointer. Karena pointer berada pada indeks 0, karakter yang diambil adalah S

    // ● char *p = teks
    //     - Pointer p menunjuk karakter pertama dari array teks.
    // ● *p
    //     - Mengambil karakter yang sedang ditunjuk pointer.
    //     - Karena pointer berada pada indeks 0, karakter yang diambil adalah s.

    return 0; // Mengakhiri program
}