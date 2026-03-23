#include <stdio.h>

int main() {
    int i, j, ukuran;
    char isi, outline;

    printf("Masukkan ukuran kotak: ");
    scanf("%d", &ukuran);

    printf("Masukkan simbol isi: ");
    scanf(" %c", &isi);

    printf("Masukkan simbol outline: ");
    scanf(" %c", &outline);

    for(i = 1; i <= ukuran; i++) {
        for(j = 1; j <= ukuran; j++) {

          
            if(i == 1 || i == ukuran || j == 1 || j == ukuran) {
                printf("%c ", outline);
            } 
           
            else {
                printf("%c ", isi);
            }

        }
        printf("\n");
    }

    return 0;
}