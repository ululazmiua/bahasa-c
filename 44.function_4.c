
#include <stdio.h>

// Fungsi menerima dua parameter bertipe int
int penjumlahan(int operan1, int operan2)
{
    return (operan1 + operan2); // Mengembalikan hasil penjumlahan
}

int main()
{
    int a, b, c;
    printf("Masukkan nilai a: ");
    scanf("%d", &a);

    printf("Masukkan nilai b: ");
    scanf("%d", &b);

    c = penjumlahan(a, b); // Mengirim a dan b ke fungsi

    printf("Hasil penjumlahan: %d\n", c);

    return 0;
}