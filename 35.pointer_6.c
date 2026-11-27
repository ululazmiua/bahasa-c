#include <stdio.h>

int main()
{
    char teks[] = "ABCDE"; // Membuat string
    char *p = &teks[1];    // Pointer menunjuk B
    printf("%c\n", *--p);  // Pointer mundur dahulu, kemudian membaca karakter

    return 0; // Mengakhiri program
}