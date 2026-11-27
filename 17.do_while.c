#include <stdio.h>

int main(){
    int i = 1; // Menentukan nilai awal
    do{
        printf("Angka: %d\n", i); // Menampilkan nilai i

        i++; // Menambah nilai i sebanyak 1
    } while (i <= 5); // Memeriksa kondisi setelah perintah dijalankan

    return 0; // Mengakhiri program
}