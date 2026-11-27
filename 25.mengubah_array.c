#include <stdio.h>

int main(){
    char huruf[5] = {'a', 'b', 'c', 'd', 'e'}; // Membuat array karakter
    huruf[2] = 'z';                            // Mengubah data pada indeks 2 menjadi z

    printf("Huruf: %c\n", huruf[2]); // Menampilkan data yang sudah diubah

    return 0; // Mengakhiri program
}

// Sebelum diubah:
// a, b, c, d, e

// Setelah diubah:
// a, b, z, d, e