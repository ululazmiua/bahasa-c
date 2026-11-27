#include <stdio.h>


int main(){
    int angka[5] = {10, 20, 30, 40, 50}; // Membuat array dengan 5 elemen
    for (int i = 0; i < 5; i++) { // Mengulang dari indeks 0 sampai 4
        printf("angka[%d] = %d\n", i, angka[i]); // Menampilkan indeks dan nilainya
    }

    // ● int i = 0
    // -Menentukan indeks awal perulangan.
    // ● i < 5 
    // - Perulangan berjalan selama i kurang dari 5.
    // ● i++ 
    // - Menambah nilai i sebanyak 1 setiap perulangan.
    // ● angka[i] 
    // - Mengambil isi array berdasarkan nilai indeks i.

    return 0;
}