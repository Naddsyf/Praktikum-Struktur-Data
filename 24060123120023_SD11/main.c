/* File : main.c */
/* Deskripsi : aplikasi driver ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama : 24060123120023 & Nadia Syifa Khairunnisa */
/* Tanggal : 3 Desember 2025 */

#include <stdio.h>
#include <stdlib.h>

#include "pohon2.c"


int main() {
    //Kamus
    bintree B,T;
    infotype X,Y;

    //Algirtma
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
    printf("\n> Print Tree Inden");
    printf("\n");
    PrintTreeInden(B,3);
 
    printf("\n> Elemen pada tingkat 3 pohon B = ");
    PrintLevel(B,3);

    X = 'A'; 
    Y = 'O';
    printf("\n> Mengganti seluruh node %c dengan %c dalam pohon B: ",X,Y);
    UpdateAllX(&B,X,Y);
    printf("\n Pohon B setelah update node : ");
    printf("\n");
    PrintTreeInden(B,3);

    printf("\n> Menambah daun terkiri");
    AddDaunTerkiri(B, 'A');
    printf("\n");
    PrintTreeInden(B,3);

    printf("\n> InsertX : ");
    InsertX(&B,'K');
    printf("\n");
    PrintTreeInden(B,3);

    printf("\n> DelDaunTerkiri ");
    DelDaunTerkiri(&B,&X);
    printf("\nElemen yang diambil %c",X);
    printf("\nBentuk pohon B setelah ada elemen yang dihapus : ");
    printf("\n");
    PrintTreeInden(B,3);

    printf("\n> DelDaun ");
    DelDaun(&B,'K');
    printf("\nBentuk pohon B setelah ada elemen yang dihapus : ");
    printf("\n");
    PrintTreeInden(B,3);

    printf("\n> DeleteX ");
    DeleteX(&B,'F');
    printf("\nBentuk pohon B setelah ada elemen yang dihapus : ");
    printf("\n");
    PrintTreeInden(B,3);

    T = BuildBalanceTree(3);
    printf("\nBentuk Pohon T: ");
    printf("\n");
    PrintTreeInden(T,3);

    printf("\n> Apakah pohon B seimbang? %s",IsBalanceTree(B)?"true":"false");

    printf("\n> maxTree");
    printf("\nHuruf paling banyak di pohon B : %c ",maxTree(B));

    printf("\n> minTree");
    printf("\nHuruf paling dikit di pohon B : %c ",minTree(B));

     printf("\n> BSearch");
     T = Tree('M', 
          Tree('D',
            Tree('A',NIL,NIL),
            Tree('I',NIL,NIL)
          ), 
          Tree('S', 
            Tree('N',NIL,NIL),
            Tree('Y',NIL,NIL)
          )
     );
     X = 'D';
     printf("\n Apakah %c ada di pohon bst T? %s",X,BSearch(T,X)?"true":"false");

     printf("\n> InsSearch");
     InsSearch(T,'K');
     printf("\n");
     PrintTreeInden(T,3);

     printf("\n> DelBtree");
     DelBtree(&T,'S');
     printf("\n");
     PrintTreeInden(T,3);
    return 0;
}
