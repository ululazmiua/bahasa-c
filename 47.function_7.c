#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char strA[80] = "Sebuah string untuk tujuan demo";
    char strB[80];
    char *pA; // Pointer untuk menunjuk string A
    char *pB; // Pointer untuk menunjuk string B

    puts(strA); // Menampilkan string A

    pA = strA; // Pointer pA menunjuk awal string A
    puts(pA);  // Menampilkan string melalui pointer

    pB = strB; // Pointer pB menunjuk awal string B

    putchar('\n'); // Membuat baris baru

    // Menyalin karakter selama belum menemukan '\0'
    while (*pA != '\0')
    {
        *pB++ = *pA++; // Menyalin karakter dan menggeser pointer
    }

    *pB = '\0'; // Menambahkan karakter akhir string

    puts(strB); // Menampilkan string hasil salinan. Menambahkan karakter penutup string pada hasil salinan.

    return EXIT_SUCCESS;
}