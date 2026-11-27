
#include <stdio.h>

int main()
{
    char teks[] = "ABCDE"; // Membuat string
    char *p = &teks[1];    // Pointer menunjuk indeks 1 (B)
    printf("%c\n", *p--);  // Membaca B, kemudian pointer mundur

    printf("%c\n", *p); // Membaca karakter pada posisi baru

    return 0; // Mengakhiri program
}