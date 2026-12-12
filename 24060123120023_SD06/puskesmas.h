#ifndef puskesmas_H
#define puskesmas_H
#include "boolean.h"

/* Program   : tqueue1.h */
/* Deskripsi : eader ADT queue untuk antrean pasien di puskesmas*/
/* NIM/Nama  : 24060123120023/Nadia Syifa Khairunnisa*/
/* Tanggal   : 11/10/2025*/
/***********************************/

/*type pasien = < id: int; {nomor id pasien}
                  prioritas: integer  {1=lansia,2=anak,3=dewasa} > */
/*cara akses: P:Pasien, P.id, P.prioritas*/
typedef struct {int id; int prioritas;} Pasien;

/* type tQueue = <  wadah: array [1..5] of Pasien ,
					head: integer ,
					tail: integer >
{cara akses: Q:tQueue, Q.head=head(Q) ...} */
typedef struct { Pasien wadah[6]; //kapasitas 5 elemen, indeks 0 tidak dipakai
                  int head; 
                  int tail; 
                } tqueue;

/*********INITIATOR**********/
/*procedure createQueue ( output Q:tQueue)
{I.S.: -}
{F.S.: Q terdefinisi, kosong}
{Proses: mengisi elemen wadah dengan id=0 dan prioritas=0, head=tail=0 }*/ 
void createQueue(tqueue *Q);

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
Pasien infoHead(tqueue Q);

/*function infoTail(Q:tQueue)-> Pasien
{mengembalikan nilai elemen terakhir antrian Q} */
Pasien infoTail(tqueue Q);

/*********PREDIKAT**********/
/*function isEmptyQueue(Q:tQueue) -> boolean
{mengembalikan true jika Q kosong}*/
boolean isEmptyQueue(tqueue Q);
 
/*function isFullQueue(Q:tQueue) -> boolean
{mengembalikan true jika Q penuh}*/
boolean isFullQueue(tqueue Q);

/*********MUTATOR**********/
/*procedure enqueue(input/output Q:tQueue, input P:Pasien)
{I.S.: Q dan P terdefinisi}
{F.S.: elemen wadah Q bertambah 1 sesuai urutan prioritas membesar (1 paling tinggi, 3 paling rendah) bila belum penuh}
{Proses: menambah elemen wadah Q dan menggeser bila perlu agar tetap terurut naik berdasarkan prioritas pasien} */
void enqueue(tqueue *Q, Pasien P);
  
/*procedure dequeue(input/output Q:tQueue, output P:Pasien)
{I.S.: Q,P terdefinisi}
{F.S.: P=infohead(Q) atau P.id=0 bila Q kosong, elemen wadah Q berkurang}
{Proses: mengambil elemen di posisi head (paling depan) dan menggeser elemen di belakangnya maju satu posisi.
Bila awalnya 1 elemen, maka Head dan Tail menjadi 0 } */
void dequeue(tqueue *Q, Pasien *P);

/*********OPERATOR**********/
/*procedure printQueue(input Q:tQueue)
{I.S.: Q terdefinisi}
{F.S.: -}
{proses: mencetak semua elemen wadah ke layar}*/
void printQueue(tqueue Q);

#endif
