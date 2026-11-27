#include <stdio.h>

int main()
{
    // sizeof() Mengetahui ukuran tipe data double
    printf("Ukuran double: %zu byte\n", sizeof(double)); //  %zu: Format specifier untuk menampilkan hasil dari sizeof()
    printf("Ukuran int: %zu byte\n", sizeof(int));
    printf("Ukuran char: %zu byte\n", sizeof(char));
    printf("Ukuran float: %zu byte\n", sizeof(float));
    printf("Ukuran double: %zu byte\n", sizeof(double));

    // ● Ukuran di atas merupakan ukuran umum.
    // ● Beberapa ukuran tipe data dapat berbeda tergantung compiler dan sistem yang digunakan.
    
    return 0;
}
