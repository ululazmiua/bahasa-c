#include <stdio.h>

int main()
{
    int nilai = 85;
    
    if (nilai >= 90)
    {
        printf("Grade A\n");
    }
    else if (nilai >= 80)
    { // Memeriksa kondisi kedua
        printf("Grade B\n");
    }
    else if (nilai >= 70)
    {
        printf("Grade C\n");
    }
    else
    {
        printf("Grade D\n"); // Dijalankan jika semua kondisi salah
    }

    return 0; // Mengakhiri program
}