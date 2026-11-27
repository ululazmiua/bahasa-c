#include <stdio.h>

int main()
{
    char teks[] = "Shadira"; // Membuat string
    char *p = teks;         // Pointer menunjuk karakter pertama
    printf("%c\n", *p);     // Membaca karakter s

    p++; // Menggeser pointer ke karakter berikutnya

    printf("%c\n", *p); // Membaca karakter i

    return 0; // Mengakhiri program
}