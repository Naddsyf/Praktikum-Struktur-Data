/*Nama file: main.c */
/*Deskripsi: aplikasi driver ADT bintree berkait dengan representasi fisik pointer  */
/*Tanggal  : 10 Desember 2025 */
/*Pembuat  : Nadia Syifa Khairunnisa/24060123120023 */
#include <stdio.h>
#include <stdlib.h>
#include "pohon3.h"

int main() {
	//kamus
	bintree3 W;
	infotype X;
      List1 L1, L2, L3;

	//algoritma
	//bukalah komentar ini untuk menguji (aplikasi) Tree3
    W = Tree3(NIL,'A',false,
              Tree3(W,'B',false, 
                    NIL, 
                    Tree3(left(W),'D',false,NIL,NIL)),
              Tree3(W,'C',false, 
                    Tree3(right(W),'E',false,NIL,NIL),
                    Tree3(right(W),'F',false,NIL,NIL)));
	

	printDFS(W);

	printf("\n> Tinggi Pohon W : %d", Tinggi(W));

      printf("\n> Node di level 2: ");
      PrintLevel(W,2);

      printf("\n> printBFS: "); 
	PrintBFS(W);

      printf("\n> Apakah pohon w kosong? %s", IsEmptyTree(W)?"True":"False");
      printf("\n> Apakah pohon w merupakan daun? %s", IsDaun(W)?"True":"False");
      printf("\n> Apakah pohon W merupakan pohon biner? %s", IsBiner(W)?"true":"false");
      printf("\n> Apakah pohon W hanya punya subpohon kiri? %s", IsUnerLeft(W)?"true":"false");
      printf("\n> Apakah pohon W hanya punya subpohon kanan? %s", IsUnerRight(W)?"true":"false");

      printf("\n> printPathX: ");
      X = 'D';
	printPathX(W,X);
      
      resetVisited(W);
      printf("\n> printPathDaunX: ");
      X = 'E';
	printPathDaunX(W,X);
      
      resetVisited(W);
      printf("\n> printAllPath:");
	printAllPaths(W);
      resetVisited(W);

	printf("\n> Banyak node di pohon W = %d", NbElmTree(W));
      printf("\n> Banyak daun di pohon W = %d", NbDaun(W));
      printf("\n> Tingkat node pohon W = %d", Level(W));
      printf("\n> Banyak node pada tingkat 2 = %d", CountLevelT(W,2));

      L1 = LinearPrefix(W);
      printf("\n> LinearPrefix: ");
      PrintList(L1); 

      L1 = LinearInfix(W);
      printf("\n> LinearInfix: ");
      PrintList(L1); 
      
      L1 = LinearPosfix(W);
      printf("\n> LinearPosfix: ");
      PrintList(L1); 
      
      L1 = LinearBreadthFS(W);
      printf("\n> LinearBreadthFS: ");
      PrintList(L1); 

      L1 = LinearPrefix(left(W));
      L2 = LinearPrefix(right(W));
      
      printf("\nList Kiri (sebelum Pconcat): ");
      PrintList(L1);

      Pconcat(&L1, L2);
      printf("\n> Pconcat (L1 + L2, L1 Berubah): ");
      PrintList(L1); 

      L1 = LinearPrefix(left(W));
      L2 = LinearPrefix(right(W));
      
      L3 = Fconcat(L1, L2);
      printf("\n> Fconcat (L1 + L2, Hasil di L3): ");
      PrintList(L3); 
      
      return 0;
}