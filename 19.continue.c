
#include <stdio.h>

int main(){
    for (int i = 1; i <= 5; i++){
        if (i == 3){
            continue; // Melewati angka 3
        }
        printf("%d\n", i); // Menampilkan angka selain 3
    }

    return 0; // Mengakhiri program
}