#include <stdio.h>

int main()
{
    const float PI = 3.14;
    printf("Nilai PI: %.2f\n", PI);
    // PI = 3.14159;  # tidak bisa diubah karena menggunakan konstanta

    int luas = PI * 5 * 5;
    printf("Luas lingkaran: %d\n", luas);
    luas = 0; // bisa diubah

    printf("Luas lingkaran: %d\n", luas);
    
    return 0;
}
