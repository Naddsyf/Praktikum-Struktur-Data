/* Program   : mqueue2.c */
/* Deskripsi : file BODY modul queue karakter */
/* NIM/Nama  : 24060123120023/Nadia Syifa Khairunnisa*/
/* Tanggal   : 1/10/2025*/
/***********************************/

#include <stdio.h>
#include "queue2.c"
#include "boolean.h"

int main () {
    /*Kamus main*/
    tqueue2 Q1, Q2;
    char e;

    /*Algoritma*/
    printf("----Bentuk awal Q1---- \n");
    printf("Q1 : ");
    //createQueue
    createQueue2(&Q1);
    //printQueue
    printQueue2(Q1);

    printf("----Bentuk awal Q2---- \n");
    printf("Q2 : ");
    //createQueue
    createQueue2(&Q2);
    //printQueue
    printQueue2(Q2);

    //isEmptyQueue2
    printf("\nApakah Q1 kosong? %s\n", isEmptyQueue2(Q1)? "true":"false");
    //isOneElement2
    printf("Apakah Q1 satu elemen? %s\n", isOneElement2(Q1)? "true":"false");
    //isFullQueue2
    printf("Apakah Q1 sudah penuh? %s\n", isFullQueue2(Q1)? "true":"false");
   
    //enqueue2
    printf("\n----Menambah Elemen Q1----\n");
    enqueue2(&Q1, 'N');
    enqueue2(&Q1, 'A');
    enqueue2(&Q1, 'D');
    printf("Sehingga bentuknya menjadi : ");
    //viewQueue2
    viewQueue2(Q1);

    //tail2
    printf("\nElemen terakhir berada di posisi ke %d", tail2(Q1));
    //infoTail2
    printf("\nNilai elemen terakhir yaitu %c\n", infoTail2(Q1));
    //isTailStop
    printf("Apakah tail sudah di posisi kapasitas? %s\n", isTailStop(Q1)? "true":"false");
    
    //dequeue2
    printf("\n----Menghapus Elemen Q1----\n");
    dequeue2(&Q1, &e);
    printf("Karakter yang dihapus: %c\n", e);
    printf("Bentuk Q1 setelah ada penghapusan elemen: ");
    viewQueue2(Q1);
    printf("\n\nElemen pertama berada di posisi ke %d", head2(Q1));

    //head
    printf("\n\nElemen pertama berada di posisi ke %d", head2(Q1));
    //infohead2
    printf("\nNilai elemen pertama yaitu %c\n", infoHead2(Q1));
    //sizeQueue2
    printf("Panjang Q1 = %d", sizeQueue2(Q1));

    //enqueue2N
    printf("\n\n----Menambah Elemen Q1 Sebanyak N----\n");
    enqueue2N(&Q1,2);
    printf("Bentuk Q1 menjadi: ");
    printQueue2(Q1);

    //enqueue2
    printf("\n\n----Menambah Elemen Q2---- \n");
    enqueue2(&Q2, 'A');
    enqueue2(&Q2, 'D');
    enqueue2(&Q2, 'B');
    enqueue2(&Q2, 'A');
    printf("Sehingga bentuknya menjadi : ");
    printQueue2(Q2);

    printf("\n\n----Cek Equal---- \n");
    printf("Apakah Q1 dan Q2 Equal? %s", isEqualQueue2(Q1, Q2)? "true":"false");

    return 0;
}