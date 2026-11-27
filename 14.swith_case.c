#include <stdio.h>

int main()
{
    int menu = 4;
    switch (menu)
    {
    case 1:
        printf("Menu Makanan\n");
        break; // Menghentikan switch

    case 2:
        printf("Menu Minuman\n");
        break; // Menghentikan switch

    case 3:
        printf("Menu Dessert\n");
        break;

    case 4:
        printf("Menu Snack\n");   // jika tidak ada break, maka akan melanjutkan ke case selanjutnya sampai jumpa break

    case 5:
        printf("Menu Cemilan\n");
        break;

    default:
        printf("Menu tidak tersedia\n"); // Pilihan jika tidak ada case yang cocok
    }

    return 0; // Mengakhiri program
}
