
#include <stdio.h>

// Prototipe fungsi dengan parameter pointer
int penjumlahan(int *, int *);

int main()
{
    int a = 2, b = 6, c;
    c = penjumlahan(&a, &b); // Mengirim alamat a dan b

    printf("Hasil penjumlahan: %d\n", c);
    printf("a = %d\n", a);
    printf("b = %d\n", b);

    return 0;
}

// Implementasi fungsi
int penjumlahan(int *pa, int *pb)
{
    *pb = *pb - 3;      // Mengubah nilai variabel b melalui pointer
    return (*pa + *pb); // Mengembalikan hasil penjumlahan
}