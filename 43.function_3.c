#include <stdio.h>

// Fungsi untuk mengubah Celcius ke Fahrenheit
float celcius_to_fahreinheit(float celcius)
{
    return (celcius * (9 / 5) + 32); // Mengembalikan hasil perhitungan
}

int main()
{
    float hasil;
    hasil = celcius_to_fahreinheit(30); // Memanggil fungsi

    printf("Hasil: %.2f", hasil); // Menampilkan hasil

    return 0;
}