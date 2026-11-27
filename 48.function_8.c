#include "hitungan.h" // Memanggil prototipe fungsi
#include <math.h>
#include <stdio.h>

#define N 10 // Menentukan jumlah elemen array

int main(void)
{
    int arr[N] = {4, 5, 7, 3, 1, 2, 4, 1, 3, 10};
    float rata;
    rata = rata_rata(arr, N); // Memanggil fungsi rata-rata

    printf("Nilai rata-rata: %f\n", rata);

    return 0;
}