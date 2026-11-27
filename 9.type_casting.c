#include <stdio.h>

int main() {
    int a = 7;
    int b = 3;
    
    // tanpa type casting
    //Angka di belakang koma akan dihilangkan/bakalan dibulatkan
    float hasil = a / b;
    printf("Hasil: %.2f\n", hasil);

    // dengan type casting
    hasil = (float)a / (float)b; // (float) a: Mengubah nilai a menjadi tipe float sebelum pembagian dilakukan.

    printf("Hasil dari a/b adalah: %.2f\n", hasil);

    return 0;
}