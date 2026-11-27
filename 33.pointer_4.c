
#include <stdio.h>

int main()
{
    char teks[] = "Shadira"; // Membuat string
    char *p = teks;         // Pointer menunjuk karakter pertama
    printf("%c\n", *++p);   // Pointer maju dahulu, kemudian membaca karakter

    return 0; // Mengakhiri program
}