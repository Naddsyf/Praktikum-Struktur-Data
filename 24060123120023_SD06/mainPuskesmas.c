/************************************/
/* Program   : mainPuskesmas.c */
/* Deskripsi : Program utama simulasi antrean puskesmas berbasis prioritas*/
/* NIM/Nama  : 24060123120023/Nadia Syifa Khairunnisa*/
/* Tanggal   : 11/10/2025 */
/***********************************/

#include <stdio.h>
#include "puskesmas.c"

int main() {
	//kamus main
    tqueue A;
    Pasien P;
	
	//algoritma
    printf("===== Mengelola Antrean Puskesmas =====\n");

    //Inisialisasi queue dengan 4 antrean
    createQueue(&A);

    A.head = 1;
    A.tail = 4;

    A.wadah[1].id = 12; A.wadah[1].prioritas = 1;
    A.wadah[2].id = 23; A.wadah[2].prioritas = 2;
    A.wadah[3].id = 54; A.wadah[3].prioritas = 3;
    A.wadah[4].id = 25; A.wadah[4].prioritas = 3;

    //Tampilkan urutan pasien yang mengantre
    printf("\nAntrean Awal : ");
    printQueue(A);

    //Tambahkan pasien baru
    P.id = 64;
    P.prioritas = 2;
    enqueue(&A, P);  //penduduk bernama Dini dengan prioritas 2

    /* Cetak hasil akhir */
    printf("\nAntrean setelah enqueue Dini: ");
    printQueue(A);

    printf("\nQueue A sekarang berisi %d elemen", A.tail);
	return 0;
}
