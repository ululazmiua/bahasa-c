
#include <stdio.h>

int main()
{
    char s[] = "ABC"; // Membuat string
    char *p = s;      // Pointer menunjuk karakter A
    (*p)++;           // Mengubah karakter A menjadi B

    printf("%s\n", s); // Menampilkan seluruh string

    return 0; // Mengakhiri program
}