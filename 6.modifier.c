
#include <stdio.h>

int main()
{
    signed int suhu = -10;  // signed berarti bisa menyimpan bilangan negatif
    unsigned int jumlahMahasiswa = 50; // unsigned berarti bisa menyimpan bilangan nonnegatif
    short int kecil = 32000; // short berarti tipe data integer dengan ukuran lebih kecil
    long int besar = 1000000000; // long berarti tipe data integer dengan ukuran atau rentang yang lebih besar

    printf("Suhu: %d\n", suhu);
    printf("Jumlah Mahasiswa: %u\n", jumlahMahasiswa);
    printf("Nilai short: %d\n", kecil);
    printf("Nilai long: %ld\n", besar);

    return 0;
}
