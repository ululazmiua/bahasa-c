#include <stdio.h>

int main()
{
    int nilai[5] = {33, 22, 11, 44, 21};         // Membuat array dengan 5 elemen
    int length = sizeof(nilai) / sizeof(*nilai); // Menghitung jumlah elemen array

    printf("Panjang array: %d\n", sizeof(nilai)); // Menampilkan panjang array
    printf("Panjang array: %d\n", sizeof(*nilai)); // sizeof(*nilai)  => Mengambil ukuran satu elemen array.
    printf("Banyaknya isi array: %d\n", length); // Menampilkan jumlah elemen

    /*
    Penjelasan:
    ● sizeof(nilai)
        - Mengambil total ukuran memori seluruh array.
        - Jika terdapat 5 elemen bertipe int dan setiap int berukuran 4 byte, totalnya adalah 20 byte.
    ● sizeof(*nilai)
        - Mengambil ukuran satu elemen array.
        - Karena tipe datanya int, ukurannya adalah 4 byte pada sistem yang menggunakan ukuran int 4 byte.
    ● sizeof(nilai) / sizeof(*nilai)
        - Menghitung jumlah elemen array.
        - 20 / 4 = 5 elemen.
     */

    int nilai_2[5] = {33, 22, 11, 44, 21};         // Membuat array
    int length_2 = sizeof(nilai) / sizeof(*nilai); // Menghitung jumlah elemen
    
    printf("\n");
    for (int i = 0; i < length_2; i++)
    {                                                 // Mengulang sesuai jumlah elemen
        printf("Nilai ke-%d: %d\n", i + 1, nilai_2[i]); // Menampilkan isi array
    }

    return 0; // Mengakhiri program
}
