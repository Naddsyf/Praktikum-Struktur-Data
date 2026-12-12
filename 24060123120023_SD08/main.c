/* File : main.c */
/* Deskripsi : aplikasi driver ADT list berkait SIRKULAR, representasi fisik pointer */
/* NIM & Nama : 24060123120023 & Nadia Syifa Khairunnisa*/
/* Tanggal : 12 November 2025 */
#include <stdio.h>
#include <stdlib.h>
#include "list2.c"
int main()
{ //kamus
  address A; 
  List2 L1, L2, L;
  infotype V;
  float rasio;

  //algoritma
  printf("=== Membuat List Kosong ===");
  CreateList(&L1);
  CreateList(&L2);
  CreateList(&L);

  printf("\n\n=== Mengecek apakah List L1 kosong ===");
  printf("\nApakah List L1 kosong? ");
  if (IsEmptyList(L1)) {
    printf("True\n");
  }
  else {
    printf("False\n");
  }

  printf("\n=== Mengecek apakah List L1 satu elemen ===");
  printf("\nApakah List L1 satu elemen? ");
  if (IsOneElm(L1)) {
    printf("True\n");
  }
  else {
    printf("False\n");
  }

  printf("\n=== Menghitung banyak elemen List L1 ===");
  printf("\nBanyak elemen list L1 = %d\n", NbElm(L1));

  printf("\n=== Menambah elemen list di awal ===");
  InsertVFirst(&L1,'A');
  InsertVFirst(&L1,'I');
  InsertVFirst(&L1,'D');
  InsertVFirst(&L1,'A');
  InsertVFirst(&L1,'N');
  printf("\nList L1: ");
  PrintList(L1);

  printf("\n\n=== Menghitung banyak elemen List L1 ===");
  printf("\nBanyak elemen list L1 = %d\n", NbElm(L1));

  printf("\n\n=== Menambah elemen list di akhir ===");
  InsertVLast(&L1,'S');
  InsertVLast(&L1,'Y');
  InsertVLast(&L1,'I');
  InsertVLast(&L1,'F');
  InsertVLast(&L1,'A');
  printf("\nList L1: ");
  PrintList(L1);

  printf("\n\n=== Menghapus elemen pertama List L1 ===");
  DeleteVFirst(&L1,&V);
  printf("\nElemen yang dihapus: %c",V);
  printf("\nList L1 setelah elemen pertama dihapus: ");
  PrintList(L1);

  
  printf("\n\n=== Menghitung banyak elemen List L1 ===");
  printf("\nBanyak elemen list L1 = %d\n", NbElm(L1));

  printf("\n=== Menghapus elemen terakhir List L1 ===");
  DeleteVLast(&L1,&V);
  printf("\nElemen yang dihapus: %c",V);
  printf("\nList L1 setelah elemen terakhir dihapus: ");
  PrintList(L1);

  printf("\n\n=== Menghapus elemen tertentu List L1 ===");
  DeleteX(&L1,'I');
  printf("\nList L setelah elemen tertentu dihapus: ");
  PrintList(L1);

  printf("\n\n--- Mencari elemen dalam List L1 ---");
  SearchX(L1,'F',&A);
  if (A == NIL) {
    printf("\n Elemen tidak ditemukan (NIL)");
  }
  else{
    printf("\nAddress elemen tersebut: %p",A);
  }

  printf("\n\n=== Mengganti elemen tertentu menjadi elemen baru ===");
  UpdateX(&L1,'D','K');
  printf("\nList L1 setelah update elemen: ");
  PrintList(L1);

  printf("\n\n=== Melakukan invers pada List L1 ===");
  Invers(&L1);
  printf("\nList L1 setelah dilakukan invers elemen: ");
  PrintList(L1);

  printf("\n\n=== Menghitung banyak kemunculan suatu elemen tertentu dalam List L1 ===");
  printf("\nBanyak %c dalam List L1= %d",'A',CountX(L1,'A'));

  printf("\n\n=== Mengembalikan rasio kemunculan elemen tertentu dibandingkan ukuran list L ===");
  rasio = FrekuensiX(L1, 'A');
  printf("\nRasio kemunculan 'A' dalam List L1 = %f", rasio);

  printf("\n\n=== Menghitung banyak kemunculan huruf vokal dalam List L1 ===");
  printf("\nBanyak huruf vokal dalam List L1= %d",CountVocal(L1));

  printf("\n\n=== Menambah elemen list di akhir ===");
  InsertVLast(&L2,'P');
  InsertVLast(&L2,'I');
  InsertVLast(&L2,'N');
  InsertVLast(&L2,'G');
  InsertVLast(&L2,'P');
  InsertVLast(&L2,'O');
  InsertVLast(&L2,'N');
  InsertVLast(&L2,'G');
  printf("\nList L2: ");
  PrintList(L2);

  printf("\n\n=== Menghitung banyak huruf N yang langsung diikuti huruf G dalam list L2 ===");
  printf("\nBanyak huruf N diikuti huruf G dalam List L2= %d",CountNG(L2));

  printf("\n\n=== Menambah elemen baru setelah elemen tertentu ===");
  InsertVAfterX(&L1,'Y','A');
  printf("\nIsi list setelah ada penambahan elemen: ");
  PrintList(L1);

  printf("\n\n=== Menambah elemen baru sebelum elemen tertentu ===");
  InsertVBeforeX(&L1,'I','A');
  printf("\nIsi list setelah ada penambahan elemen: ");
  PrintList(L1);

  printf("\n\n=== Menghapus elemen setelah elemen tertentu ===");
  DeleteVAfterX(&L1,'S',&V);
  printf("\nIsi list setelah ada penghapusan elemen: ");
  PrintList(L1);

  printf("\n\n=== Menghapus elemen sebelum elemen tertentu ===");
  DeleteVBeforeX(&L1,'Y',&V);
  printf("\nIsi list setelah ada penghapusan elemen: ");
  PrintList(L1);

  printf("\n\n=== Menghapus semua elemen tertentu ===");
  DeleteAllX(&L1,'F');
  printf("\nIsi list setelah ada penghapusan elemen: ");
  PrintList(L1);

  printf("\n\n=== Mencari semua elemen yang dimaksud dalam List L1 ===");
  SearchAllX(L1,'A');

  printf("\n\n=== Mengembalikan banyaknya huruf yang paling banyak muncul di list L1 ===");
  printf("\nBanyak huruf yang paling banyak muncul = %d huruf",MaxMember(L1));

  printf("\n\n=== Mengembalikan huruf yang paling banyak muncul dalam list L1 ===");
  printf("\nHuruf yang paling banyak muncul adalah = %c ",Modus(L1));

  printf("\n\n=== Menggabungkan 2 list menjadi 1 ===");
  ConcatList(L1,L2,&L);
  printf("\nList L hasil gabungan: ");
  PrintList(L);

  printf("\n\n=== Memecah list menjadi 2 ===");
  SplitList(L,&L1,&L2);

  printf("\nHasil Pemecahan:  ");
  printf("\nList L1: ");
  PrintList(L1);

  printf("\nList L2: ");
  PrintList(L2);

  printf("\n\n=== Mengcopy L1 ke L2 ===");
  CopyList(L1,&L2);
  printf("\nHasil Copy List L2: ");
  PrintList(L2);
  
  return 0;

}
