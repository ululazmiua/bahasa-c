
#include <stdio.h>

int main()
{
    char teks[] = "Halo"; // Membuat string
    char *p = teks;       // Pointer menunjuk karakter pertama
    *p = 'J';             // Mengubah karakter H menjadi J

    printf("%s\n", teks); // Menampilkan string setelah diubah

    return 0; // Mengakhiri program
}