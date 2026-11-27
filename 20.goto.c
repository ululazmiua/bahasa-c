
#include <stdio.h>

int main(){
    printf("Mulai\n");
    goto selesai; // Melompat langsung ke label selesai

    printf("Baris ini dilewati\n"); // Tidak akan dijalankan

    selesai: // Label tujuan lompatan
    printf("Program selesai\n");

    return 0; // Mengakhiri program
}