#include <stdio.h>

// Prototipe fungsi
int penjumlahan(int, int);

int main()
{
    int a = 2, b = 6, c;
    c = penjumlahan(a, b); // Mengirim salinan nilai a dan b

    printf("Hasil penjumlahan: %d\n", c);
    printf("a = %d\n", a);
    printf("b = %d\n", b);

    return 0;
}

// Implementasi fungsi
int penjumlahan(int operan1, int operan2)
{
    operan1 = operan1 + 2; // Mengubah nilai parameter lokal
    return (operan1 + operan2);
}
