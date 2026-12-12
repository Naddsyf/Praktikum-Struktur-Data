/* File : main.c */
/* Deskripsi : aplikasi driver ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama : 24060123120023 & Nadia Syifa Khairunnisa*/
/* Tanggal : 26 November 2025 */

#include <stdio.h>
#include <stdlib.h>
#include "pohon1.c"

int main()
{//kamus
    bintree B;
    infotype X;
    infotype Y;

 //algirtma
     B = Tree('T',
             Tree('I',
                  Tree('N',NIL,NIL),
                  Tree('F',
                       Tree('O',NIL,NIL),
                       NIL)),
             Tree('R',
                  Tree('M',
                       Tree('A',NIL,NIL),
                       Tree('T',NIL,NIL)),
                  Tree('I',
                       NIL,
                       Tree('K',
                            NIL,
                            Tree('A',NIL,NIL))))
            );
     printf("> Pohon B = ");
     PrintPrefix(B);
     printf("\n> Anak kiri pohon B = ");
     PrintPrefix(GetLeft(B));
     printf("\n> Anak kanan pohon B = ");
     PrintPrefix(GetRight(B));
     printf("\n> Apakah Pohon B kosong? %s",IsEmptyTree(B)?"true":"false");
     printf("\n> Apakah Pohon B adalah daun? %s",IsDaun(B)?"true":"false");
     printf("\n> Apakah Pohon B adalah pohon biner? %s",IsBiner(B)?"true":"false");
     printf("\n> Apakah Pohon B hanya punya sub pohon kiri? %s",IsUnerLeft(B)?"true":"false");
     printf("\n> Apakah Pohon B hanya punya sub pohon kanan? %s",IsUnerRight(B)?"true":"false");
     printf("\n> Banyak node Pohon B = %d",NbElm(B));
     printf("\n> Banyak node daun pada Pohon B = %d",NbDaun(B));
     printf("\n> Tinggi Pohon B = %d",Tinggi(B));
	X = 'I'; 
     printf("\n> Apakah terdapat node %c dalam pohon B? %s",X,SearchX(B,X)?"true":"false");
	X = 'R'; 
     Y = 'L';
     printf("\n> Mengganti node %c dengan %c dalam pohon B: ",X,Y);
     UpdateX(&B,X,Y);
     printf("\n Pohon B setelah update node : ");
     PrintPrefix(B);
     X = 'A';
     printf("\n> Banyak node %c dalam pohon B ada = %d",X,CountX(B,X));
     printf("\n> Apakah pohon B condong ke kiri? %s",IsSkewLeft(B)?"true":"false");
     printf("\n> Apakah pohon B condong ke kanan? %s",IsSkewRight(B)?"true":"false");
     printf("\n> Pohon B versi Ringkas= ");
     PrintPrefixRingkas(B);
     X = 'M';
     printf("\n> Node %c pohon B terletak pada level %d",X,LevelX(B,X));
     printf("\n> Banyak node pada tingkat 3 pohon B = %d",CountLevel(B,3));
     printf("\n> Elemen pada tingkat 3 pohon B = ");
     PrintLevel(B,3);
     printf("\n> Daun terkiri pohon B adalah %c ",GetDaunTerkiri(B));
     X = 'A';
     printf("\n> Rasio kemunculan %c pada pohon B = %f",X, FrekuensiX(B,X));
     printf("\n> Huruf vokal pada pohon B berjumlah = %d huruf",CountVocal(B));
     printf("\n> Huruf Vokal yang Ada di Pohon B = ");
     PrintVocal(B);
     printf("\n> Huruf consonant pada pohon B berjumlah = %d huruf",CountConsonant(B));
     printf("\n> Huruf Consonant yang Ada di Pohon B = ");
     PrintConsonant(B);
     printf("\nHuruf yang paling banyak muncul pada pohon B adalah huruf %c ",Modus(B));
     return 0;
}
