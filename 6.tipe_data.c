#include <stdio.h>

int main()
{
    char huruf = 'A';
    signed short int umur = 20;
    unsigned int uang = 3000000000;
    float ipk = 3.85;
    double pi = 3.141592653589793;

    printf("Huruf: %c\n", huruf); // %c: Menampilkan karakter.
    printf("Umur: %d\n", umur);   // %d: Menampilkan bilangan bulat.
    printf("Uang: %u\n", uang);   // %u: Menampilkan bilangan bulat tidak negatif.
    printf("IPK: %.1f\n", ipk);    // %.2f: Menampilkan bilangan desimal dengan 2 angka di belakang koma. akan dibulatkan ke atas jika lebih besar dari 5
    printf("Pi: %.15lf\n", pi);    // %.15lf: Menampilkan bilangan desimal dengan 15 angka di belakang koma.

    return 0;
}