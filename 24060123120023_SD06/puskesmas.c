/* Program   : tqueue1.c */
/* Deskripsi : Implementasi ADT Queue berisi elemen bertipe Pasien, 
               digunakan untuk simulasi antrean prioritas di Puskesmas*/
/* NIM/Nama  : 24060123120023/ Nadia Syifa Khairunnisa*/
/* Tanggal   : 11/10/2025*/
/***********************************/

#include <stdio.h>
#include "puskesmas.h"
#include "boolean.h"

/*********INITIATOR**********/
/*procedure createQueue ( output Q:tQueue)
{I.S.: -}
{F.S.: Q terdefinisi, kosong}
{Proses: mengisi elemen wadah dengan id=0 dan prioritas=0, head=tail=0 }*/ 
void createQueue(tqueue *Q){
    /*Kamus Lokal*/
    int i;

    /*Algoritma*/
    (*Q).head = 0;
    (*Q).tail = 0;
    for (i = 1; i <= 5; i++) {
        (*Q).wadah[i].id = 0;
        (*Q).wadah[i].prioritas = 0;
    }
}

/**********SELEKTOR**********/
/*function Head(Q:tQueue)-> integer 
{mengembalikan elemen terdepan antrian Q} */
//int Head(tqueue Q);
#define head(Q) (Q).head //implementasi fisik macro

/*function Tail(Q:tQueue)-> integer 
{mengembalikan elemen terakhir antrian Q} */
//int Tail(tqueue Q);
#define tail(Q) (Q).tail //implementasi fisik macro

/*function infoHead(Q:tQueue)-> Pasien 
{mengembalikan nilai elemen terdepan antrian Q} */
Pasien infoHead(tqueue Q){
    /*Kamus Lokal*/

    /*Algoritma*/
    return Q.wadah[Q.head];
}

/*function infoTail(Q:tQueue)-> Pasien
{mengembalikan nilai elemen terakhir antrian Q} */
Pasien infoTail(tqueue Q){
    /*Kamus Lokal*/

    /*Algoritma*/
    return Q.wadah[Q.tail];
}

/*********PREDIKAT**********/
/*function isEmptyQueue(Q:tQueue) -> boolean
{mengembalikan true jika Q kosong}*/
boolean isEmptyQueue(tqueue Q){
    /*Kamus Lokal*/

    /*Algoritma*/
    return Q.head==0 && Q.tail==0;
}
 
/*function isFullQueue(Q:tQueue) -> boolean
{mengembalikan true jika Q penuh}*/
boolean isFullQueue(tqueue Q){
    /*Kamus Lokal*/

    /*Algoritma*/
    return Q.tail==5;
}

/*********MUTATOR**********/
/*procedure enqueue(input/output Q:tQueue, input P:Pasien)
{I.S.: Q dan P terdefinisi}
{F.S.: elemen wadah Q bertambah 1 sesuai urutan prioritas membesar (1 paling tinggi, 3 paling rendah) bila belum penuh}
{Proses: menambah elemen wadah Q dan menggeser bila perlu agar tetap terurut naik berdasarkan prioritas pasien} */
void enqueue(tqueue *Q, Pasien P){
    /*Kamus Lokal*/
    int i;

    /*Algoritma*/
    if (!isFullQueue(*Q)) {
        if (isEmptyQueue(*Q)) {
            (*Q).head = 1;
            (*Q).tail = 1;
            (*Q).wadah[head(*Q)] = P;
        }
        else {
            i = (*Q).tail;
            while ((*Q).wadah[i].prioritas> P.prioritas && i >= (*Q).head) {
                (*Q).wadah[i+1] = (*Q).wadah[i];
                i = i-1;
            }
            (*Q).wadah[i+1] = P;
            (*Q).tail = (*Q).tail + 1;
            
        }
    }
    else {
        printf("Antrian sudah penuh");
    }
}
  
/*procedure dequeue(input/output Q:tQueue, output P:Pasien)
{I.S.: Q,P terdefinisi}
{F.S.: P=infohead(Q) atau P.id=0 bila Q kosong, elemen wadah Q berkurang}
{Proses: mengambil elemen di posisi head (paling depan) dan menggeser elemen di belakangnya maju satu posisi.
Bila awalnya 1 elemen, maka Head dan Tail menjadi 0 } */
void dequeue(tqueue *Q, Pasien *P){
    /*Kamus Lokal*/
    int i;

    /*Algoritma*/
    if (!isEmptyQueue(*Q)) {
        *P =  infoHead(*Q);
        if ((*Q).tail == 1) { //1 elemen
            (*Q).head = 0;
        }
        else {
            for (i=1; i<=tail(*Q)-1; i++) {
                (*Q).wadah[i] = (*Q).wadah[i+1];
            }
        }
        (*Q).wadah[tail(*Q)].id = 0;
        (*Q).wadah[tail(*Q)].prioritas = 0;
        (*Q).tail--;
    }
    else {
        (*P).id = 0;
        (*P).prioritas = 0;
    }
}

/*********OPERATOR**********/
/*procedure printQueue(input Q:tQueue)
{I.S.: Q terdefinisi}
{F.S.: -}
{proses: mencetak semua elemen wadah ke layar}*/
void printQueue(tqueue Q){
    /*Kamus Lokal*/
    int i;

    /*Algoritma*/
    printf("[");
    for (i=1; i<=5; i++) {
        printf("<%d, %d>", Q.wadah[i].id, Q.wadah[i].prioritas);
        if (i < 5) {
            printf(", ");
        }
    }
    printf("]");
}

/*procedure viewQueue(input Q:tQueue)
{I.S.: Q terdefinisi}
{F.S.: -}
{proses: mencetak elemen tak kosong ke layar}*/
void viewQueue(tqueue Q){
    /*Kamus Lokal*/
    int i;

    /*Algoritma*/
    if (!isEmptyQueue(Q)) {
        printf("[");
        for (i=1; i<=Q.tail; i++) {
            printf("<%d, %d>", Q.wadah[i].id, Q.wadah[i].prioritas);
            if (i < 5) {
                printf(", ");
            }
        }
        printf("]");
    }
    else {
        printf("Antrian kosong");
    }
}
