#include <stdio.h>

int main(){
    for (int i = 1; i <= 10; i++){
        if (i == 5){
            break; // Menghentikan perulangan ketika i bernilai 5
        }
        printf("%d\n", i); // Menampilkan nilai i
    }

    return 0; // Mengakhiri program
}