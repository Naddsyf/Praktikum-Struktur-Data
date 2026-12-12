/* File : main.c */
/* Deskripsi : aplikasi driver ADT list berkait, representasi fisik pointer */
/* NIM & Nama : 24060123120023 & Nadia Syifa Khairunnisa*/
/* Tanggal : 5 November 2025 */
#include <stdio.h>
#include <stdlib.h>
#include "list1.c"
int main()
{ //kamus
  address A; 
  // address B;
  // address P;
  // List1 Senarai;
  List1 L1, L2, L;
  infotype V;
  float rasio;
  //algoritma
  
  //aplikasi tipe address
  
  // A = (address) malloc ( sizeof (Elm) ); // Alokasi('G')
  // A->info = 'G';   A->next = NIL;
  // printf("info(A)=%c\t", A->info );
  // B = (address) malloc ( sizeof (Elm) ); // Alokasi('N')
  // B->info = 'N';   B->next = A;
  // printf("info(B)=%c\n", B->info );
  
  // //aplikasi tipe List1
  // Senarai.First = B; //First(Senarai) = B;
  // printf("Isi Senarai :");
  // P = First(Senarai);
  // while (P != NIL) {
	//   printf("\t%c",info(P));
	//   P = next(P);
  // }
  // //PrintList( Senarai );
  
  printf("=== Membuat List Kosong ===");
  CreateList(&L1);
  CreateList(&L2);
  CreateList(&L);

  printf("\n=== Mengecek apakah List L1 kosong ===");
  printf("\nApakah List L1 kosong? ");
  if (IsEmptyList(L1)) {
    printf("True\n");
  }
  else {
    printf("False\n");
  }

  printf("\n=== Menghitung banyak elemen List L1 ===");
  printf("\nBanyak elemen list L1 = %d\n", NbElm(L1));

  printf("\n=== Menambah elemen list di awal ===");
  InsertVFirst(&L1,'A');
  InsertVFirst(&L1,'N');
  printf("\nList L1: ");
  PrintList(L1);

  printf("\n\n=== Menambah elemen list di akhir ===");
  InsertVLast(&L1,'D');
  InsertVLast(&L1,'I');
  InsertVLast(&L1,'A');
  printf("\nList L1: ");
  PrintList(L1);

  printf("\n\n=== Menghapus elemen List L1 ===");
  DeleteVFirst(&L1,&V);
  printf("\nElemen yang dihapus: %c",V);
  printf("\nList L1 setelah elemen pertama dihapus: ");
  PrintList(L1);

  printf("\n\n=== Menghapus elemen terakhir List L1 ===");
  DeleteVLast(&L1,&V);
  printf("\nElemen yang dihapus: %c",V);
  printf("\nList L1 setelah elemen terakhir dihapus: ");
  PrintList(L1);

  printf("\n\n=== Mencari elemen dalam List L1 ===");
  SearchX(L1,'D', &A);
  printf("\nAddress elemen tersebut: %p", &A);

  printf("\n\n=== Mengganti elemen bernilai X menjadi Y ===");
  UpdateX(&L1,'D','N');
  printf("\nList L1 setelah ada pengupdatean elemen ");
  PrintList(L1);
  
  printf("\n\n=== Melakukan invers pada List L1 ===");
  Invers(&L1);
  printf("\nList L1 setelah dilakukan invers elemen: ");
  PrintList(L1);

  printf("\n\n=== Menghitung banyak kemunculan huruf vokal dalam List L1 ===");
  printf("\nBanyak huruf vokal %c dalam List L1 = %d", 'A',CountVocal(L1,'A'));

  printf("\n\n=== Menghitung banyak kemunculan X dalam List L1 ===");
  printf("\nBanyak %c dalam List L1 = %d",'N',CountX(L1,'N'));

  printf("\n\n=== Mengembalikan rasio kemunculan X dibandingkan ukuran list L ===");
  rasio = FrekuensiX(L1, 'A');
  if (rasio != -999) {
    printf("\nRasio kemunculan 'A' dalam List L1 = %f", rasio);
  } 
  else {
    printf("\nList L1 kosong");
  }

  printf("\n\n=== Menambah elemen list di awal ===");
  InsertVFirst(&L1,'N');
  printf("\nList L1: ");
  PrintList(L1);

  printf("\n\n=== Menampilkan posisi-posisi (1,2,3,...nbElm(L)) kemunculan elemen X dalam list L1 ===");
  SearchAllX(L1,'N');

  printf("\n\n=== Mengganti semua elemen bernilai X menjadi Y ===");
  UpdateAllX(&L1,'N','P');
  printf("\nList L1 setelah melakukan update all X: ");
  PrintList(L1);

  printf("\n\n=== Menyisipkan elemen baru setelah elemen V ===");
  InsertVAfter(&L1,'I','S');
  printf("\nMenyisipkan elemen baru: ");
  PrintList(L1);

  printf("\n\n=== Mengembalikan huruf yang paling banyak muncul dalam list L1 ===");
  V = Modus(L1);
  printf("\nHuruf yang paling banyak muncul adalah huruf = %c ",V);

  printf("\n\n=== Mengembalikan banyaknya huruf yang paling banyak muncul di list L1 ===");
  printf("\nBanyaknya huruf yang paling banyak muncul dalam List L1 = %d",NbModus(L1));

  printf("\n\n=== Menambah elemen list di akhir ===");
  InsertVLast(&L2,'K');
  InsertVLast(&L2,'A');
  printf("\nList L2: ");
  PrintList(L2);

  printf("\n\n=== Menggabungkan 2 list menjadi 1 ===");
  ConcatList(L1,L2,&L);
  printf("\nList L hasil gabungan: ");
  PrintList(L);

  printf("\n\n=== Memecah list menjadi 2 ===");
  SplitList(L,&L1,&L2);
  printf("\nHasil Pemecahan ");
  printf("\nList L1: ");
  PrintList(L1);
  printf("\n");
  printf("List L2: ");
  PrintList(L2);

  printf("\n\n=== Mengcopy L1 ke L2 ===");
  CopyList(L1,&L2);
  printf("\nHasil Copy List L2: ");
  PrintList(L2);

  return 0;

}
