#include <stdio.h>

int main()
{
    char teks[] = "saya"; // Membuat string
    char *po = teks;      // Pointer menunjuk karakter pertama
    putchar(*po);         // Membaca karakter s

    putchar(*po++); // Membaca s, kemudian pointer maju ke a

    putchar(*--po); // Pointer mundur ke s, kemudian membaca s
    
    printf("\n");   

    putchar(++(*po)); // Mengubah karakter s menjadi t, kemudian menampilkannya

    putchar(*++po); // Pointer maju ke a, kemudian membaca karakter a

    return 0; // Mengakhiri program

}