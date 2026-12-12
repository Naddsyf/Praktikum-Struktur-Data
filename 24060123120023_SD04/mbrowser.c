/* Program   : mbrowser.c */
/* Deskripsi : file DRIVER modul stack karakter */
/* NIM/Nama  : 24060123120023/Nadia Syifa Khairunnisa*/
/* Tanggal   : 26/09/2025*/
/***********************************/

#include <stdio.h>
#include "tstack.c" 
#include "boolean.h" 

int main() {	
	/* kamus main */
	Tstack backward, forward; 
	char URL, c;
	int kode;

	/* algoritma */
    printf("=====Simulasi Tombol Backward dan Forward=====\n");
    createStack(&backward);
    createStack(&forward);
    printf("Kode 1: Menambahkan elemen baru ke dalam stack dengan meminta input dari keyboard\n");
    printf("Kode 2: Melakukan backward\n");
    printf("Kode 3: Melakukan forward\n");
    printf("Kode 4: Exit (keluar dari perulangan, selesai)\n");

    do {
       printf("\nMasukkan Kode: ");
       scanf("%d", &kode);

       switch (kode) {
       case 1:
            printf("\nMasukkan URL: ");
            scanf(" %c", &URL);
            push(&backward, URL);
            createStack(&forward);
            break;
       case 2:
            if (!isEmptyStack(backward)) {
                pop(&backward, &c);
                push(&forward, c);
            }
            else {
                printf("\nTidak bisa backward, stack kosong\n");
            }
            break;
        case 3:
            if (!isEmptyStack(forward)) {
                pop(&forward, &c);
                push(&backward, c);
            }
            else {
                printf("\nTidak bisa forward, stack kosong\n");
            }
            break;
        case 4:
            printf("Keluar dari program\n");
            break;
       default:
            printf("Kode tidak valid\n");
            break;
       }

       if (kode==1 || kode==2 || kode==3) {
            if (!isEmptyStack(backward)) {
                printf("\nCurrent page: %c", infotop(backward));
            }
            else {
                printf("Current page kosong\n");
            }
            printf("\nBackward Stack: ");
            viewStack(backward);
            printf("\nForward Stack: ");
            viewStack(forward);
            printf("\n");
       }
    } while (kode!=4);
    
	return 0;
}
