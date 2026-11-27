#include <stdio.h>

int main()
{
    int angka = 10;                               // Membuat variabel dengan nilai 10
    int *p = &angka;                              // Pointer menyimpan alamat variabel angka
    printf("Nilai angka: %d\n", angka);           // Menampilkan nilai variabel
    printf("Alamat angka: %p\n", (void *)&angka); // Menampilkan alamat angka
    printf("Nilai pointer: %d\n", *p);            // Mengambil nilai melalui pointer

    return 0; // Mengakhiri program
}

