
#include <stdio.h>

int main() {
// Membuka file untuk menulis
FILE *fp = fopen("data.txt", "w");
if (fp != NULL) {
    printf("File berhasil dibuka.\n");

    fclose(fp);  // Menutup file
    printf("File berhasil ditutup.\n");
}

return 0;


}