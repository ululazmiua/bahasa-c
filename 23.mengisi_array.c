#include <stdio.h>

int main(){
    // Mengisi array secara langsung
    int angka[5] = {10, 20, 30, 40, 50}; 

    // Mengisi array secara tidak langsung / satu satu
    int angka2[5];
    angka2[0] = 10;
    angka2[1] = 20;
    angka2[2] = 30;
    angka2[3] = 40;
    angka2[4] = 50;
    // angka2[5] = 50; akan tidak tersimpan, karena sudah melebihi panjang array

    printf("angka pertama: %d\n", angka[0]);
    printf("angka kedua: %d\n", angka[1]);
    printf("angka ketiga: %d\n", angka[2]);
    printf("angka keempat: %d\n", angka[3]);
    printf("angka kelima: %d\n", angka[4]);
    // printf("angka kelima: %d\n", angka[5]); # akan menampilkan alamat memori yang tidak terdefinisi

    return 0; // Mengakhiri program
}