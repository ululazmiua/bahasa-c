
#include <stdio.h>

int main()
{
    char teks[] = "Halo"; // Membuat string
    char *p = teks;       // Pointer menunjuk karakter pertama
    while (*p != '\0')
    {                // Mengulang selama belum menemukan akhir string
        putchar(*p); // Menampilkan karakter yang ditunjuk pointer
        p++;         // Menggeser pointer ke karakter berikutnya
    }

    return 0; // Mengakhiri program
}