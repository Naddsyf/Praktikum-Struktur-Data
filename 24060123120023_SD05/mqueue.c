/* Program   : mqueue.c */
/* Deskripsi : file BODY modul queue karakter */
/* NIM/Nama  : 24060123120023/Nadia Syifa Khairunnisa*/
/* Tanggal   : 1/10/2025*/
/***********************************/

#include <stdio.h>
#include "queue.c"
#include "boolean.h"

int main () {
    /*Kamus main*/
    tqueue Q1;
    tqueue Q2;
    char e;

    /*Algoritma*/

    //createQueue
    printf("\n----Bentuk awal Q1---- \n");
    createQueue(&Q1);
    //printQueue
    printQueue(Q1);

    printf("\n----Bentuk awal Q2---- \n");
    createQueue(&Q2);
    //printQueue
    printQueue(Q2);


    //isEmptyQueue
    printf("\n\n----Mengecek Queue Kosong/Tidak---- \n");
    printf("Apakah Q1 kosong? %s", isEmptyQueue(Q1)? "true":"false");

    //enqueue
    printf("\n\n----Menambahkan beberapa Elemen ke Q1---- \n");
    enqueue(&Q1, 'N');
    enqueue(&Q1, 'A');
    enqueue(&Q1, 'D');
    enqueue(&Q1, 'I');
    enqueue(&Q1, 'A');
    printf("Sehingga bentuknya menjadi : ");
    printQueue(Q1);

    //infoHead
    printf("\nMengambil nilai elemen terdepan dari Q1= %c", infoHead(Q1));
    //infoTail
    printf("\nMengambil nilai elemen terakhir dari Q1= %c\n", infoTail(Q1));
   
    //sizeQueue
    printf("\n----Mengembalikan Panjang Antrian---- \n");
    printf("Size Q1 = %d\n", sizeQueue(Q1));
    
    //isOneElement
    printf("\nApakah Q1 satu elemen? %s\n", isOneElement(Q1)? "true":"false");
    //isFullQueue
    printf("Apakah Q1 sudah penuh? %s\n", isFullQueue(Q1)? "true":"false");

    //viewQueue
    printf("\n----Mencetak Elemen Tak Kosong ke Layar---- \n");
    printf("Isi Queue Q1: ");
    viewQueue(Q1);

    //dequeue
    printf("\n\n----Mengurangi Elemen Wadah Q---- \n");
    dequeue(&Q1, &e);
    printf("Elemen yang diambil %c\n", e);
    printf("Isi Queue Q1 sekarang : ");
    viewQueue(Q1);

    //enqueue2
    printf("\n\n----Menambahkan beberapa Elemen ke Q2---- \n");
    enqueue(&Q2, 'S');
    enqueue(&Q2, 'Y');
    printf("Sehingga bentuknya menjadi : ");
    printQueue(Q2);

    printf("\n\n----Menambah Elemen Wadah pada Antrian Terpendek dari Q1 atau Q2---- \n");
    enqueue2(&Q1, &Q2, 'I');
    printf("Isi Queue Q2: ");
    viewQueue(Q2);

    //dequeue2
    printf("\n\n----Mengurangi Elemen Wadah Antrian Terpanjang Q1 atau Q---- \n");
    dequeue2(&Q1, &Q2, &e);
    printf("Elemen yang diambil %c\n", e);
    printf("Isi Queue Q1 sekarang : ");
    viewQueue(Q1);

    printf("\n\nBentuk akhir Q1:\n");
    printQueue(Q1);

    printf("\nBentuk akhir Q2:\n");
    printQueue(Q2);
    return 0;
}