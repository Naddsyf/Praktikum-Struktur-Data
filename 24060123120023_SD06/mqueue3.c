/* Program   : mqueue3.c */
/* Deskripsi : file BODY modul queue karakter */
/* NIM/Nama  : 24060123120023/Nadia Syifa Khairunnisa*/
/* Tanggal   : 8/10/2025*/
/***********************************/

#include <stdio.h>
#include "queue3.c"
#include "boolean.h"

int main () {
    /*Kamus main*/
    tqueue3 Q1;
    char e;

    /*Algoritma*/
    //createQueue3
    printf("\n----Bentuk awal Q1---- \n");
    createQueue3(&Q1);
    //printQueue3
    printQueue3(Q1);

    //isEmptyQueue3
    printf("\n\n----Mengecek Queue Kosong/Tidak---- \n");
    printf("Apakah Q1 kosong? %s", isEmptyQueue3(Q1)? "true":"false");

    //enqueue3
    printf("\n\n----Menambah beberapa Elemen ke Q1---- \n");
    enqueue3(&Q1, 'N');
    enqueue3(&Q1, 'A');
    enqueue3(&Q1, 'D');
    enqueue3(&Q1, 'I');
    enqueue3(&Q1, 'A');
    printf("Sehingga bentuknya menjadi : ");
    printQueue3(Q1);
   
    //sizeQueue3
    printf("\n\n----Mengembalikan Panjang Antrian---- \n");
    printf("Size Q1 = %d\n", sizeQueue3(Q1));
    
    //isOneElement3
    printf("\nApakah Q1 satu elemen? %s\n", isOneElement3(Q1)? "true":"false");
    //isFullQueue3
    printf("Apakah Q1 sudah penuh? %s\n", isFullQueue3(Q1)? "true":"false");

    //dequeue3
    printf("\n----Mengurangi Elemen Wadah Q---- \n");
    dequeue3(&Q1, &e);
    printf("Elemen yang diambil : %c\n", e);
    //viewQueue3
    printf("Isi Queue Q1 sekarang : ");
    viewQueue3(Q1);

    printf("\n\n----Mengurangi Elemen Wadah Q---- \n");
    dequeue3(&Q1, &e);
    printf("Elemen yang diambil : %c\n", e);
    printf("Isi Queue Q1 sekarang : ");
    printQueue3(Q1);

    printf("\n\n----Menambah Elemen Wadah Q---- \n");
    enqueue3(&Q1, 'N');
    printf("Isi Queue Q1 sekarang : ");
    printQueue3(Q1);

    //head3
    printf("\n\nMengembalikan posisi elemen terdepan dari Q1= %d", head3(Q1));
    //tail3
    printf("\nMengembalikan posisi elemen terakhir dari Q1= %d\n", tail3(Q1));
    //infoHead
    printf("Mengambil nilai elemen terdepan dari Q1= %c", infoHead3(Q1));
    //infoTail
    printf("\nMengambil nilai elemen terakhir dari Q1= %c\n", infoTail3(Q1));

    //isTailOverHead
    printf("\n----Mengecek Apakah Tail Berada di Depan Head---- \n");
    printf("Apakah tail berada di depan head? %s", isTailOverHead(Q1)? "true":"false");
    return 0;
}