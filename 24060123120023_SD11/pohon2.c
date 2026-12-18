/* File : pohon2.c */
/* Deskripsi : Realisasi body ADT bintree berkait dengan representasi fisik pointer*/
/* NIM & Nama : 24060123120023 & Nadia Syifa Khairunnisa */
/* Tanggal : 3 Desember 2025 */

#include "pohon2.h"

/* procedure PrintTreeInden (input P : BinTree, input H : integer)
{ I.S. P terdefinisi, h adalah jarak indentasi subpohon }
{ F.S. Semua simpul P ditulis dengan indentasi berjenjang,mirip file explorer} */
void PrintTreeInden(bintree P, int H ) {
    //Kamus Lokal
    int i;
    
    //Algoritma
    if (!IsEmptyTree(P)) {
        for (i = 1; i <= H; i++) {
            printf("\t");
        }
        printf("%c\n", info(P));
        PrintTreeInden(left(P), H + 1);
        PrintTreeInden(right(P), H + 1);
    }
}

/* procedure PrintLevel(input P:bintree, input N:integer)
{I.S. L terdefinisi; F.S. :-}
{ menampilkan info semua elemen bintree P pada generasi/level N} */
void PrintLevel(bintree P, int N) {
    //Kamus Lokal
    
    //Algoritma
    if (!IsEmptyTree(P)) {
        if (N == 1) {
            printf("%c ", info(P));
        }
        else {
            PrintLevel(left(P), N - 1);
            PrintLevel(right(P), N - 1);
        }
    }
}

/*Procedure UpdateAllX(input/output P:bintree, input X:infotype, input Y:infotype)
{ I.S. L, X, Y terdefinisi }
{ F.S. L tetap, atau elemen bernilai X berubah menjadi Y. Mengganti semua elemen bernilai X menjadi Y}*/
void UpdateAllX(bintree *P, infotype X, infotype Y)  {
    //Kamus Lokal
    
    //Algoritma
    if (!IsEmptyTree(*P)) {
        if (info(*P) == X) {
            info(*P) = Y;
        }
        UpdateAllX(&left(*P), X, Y);
        UpdateAllX(&right(*P), X, Y);
    }
}

/*procedure AddDaunTerkiri (input/output P : BinTree, input X : infotype)
{ I.S. P boleh kosong }
{ F.S. P bertambah simpulnya, dengan X sebagai simpul daun terkiri }*/
void AddDaunTerkiri(bintree P, infotype X) {
    //Kamus Lokal

    // Algoritma
    if (IsDaun(P)) {
        left(P) = AlokasiTree(X);
    } else {
        if (left(P) != NIL) {
            AddDaunTerkiri(left(P), X);
        } 
        else {
            left(P) = AlokasiTree(X);
        }
    }
}

/*procedure AddDaun (input/Output P : BinTree, input X, Y : infotype, input Kiri : boolean)
{ I.S. P tidak kosong, X adalah salah satu daun Pohon Biner P }
{ F.S. P bertambah simpulnya, dengan Y sebagai anak kiri X (jika Kiri), atau sebagai anak Kanan X (jika not Kiri) }*/
void AddDaun(bintree P, infotype X, infotype Y, boolean Kiri) {
    //Kamus lokal

    //Algoritma
    if (!IsEmptyTree(P)) { 
        if (IsDaun(P)) { 
            if (info(P) == X) {
                if (Kiri) {
                    left(P) = AlokasiTree(X);
                }
                else {
                    right(P) = AlokasiTree(X);
                }
            }
        }
        else { 
            AddDaun(left(P),X,Y,Kiri);
            AddDaun(right(P),X,Y,Kiri);
        }
    }
}

/*procedure InsertX (input/output P : BinTree, input X : infotype)
{ Menghasilkan sebuah pohon P dengan tambahan simpul X. Belum ada simpul P yang bernilai X. }*/
void InsertX(bintree *P, infotype X)  {
    //Kamus Lokal
    
    //Algoritma
    if (IsEmptyTree(*P)) {
        *P = AlokasiTree(X);
    }
    else {
        if (IsEmptyTree(left(*P))) {
            left(*P) = AlokasiTree(X);
        }
        else {
            if (IsEmptyTree(right(*P))) {
                right(*P) = AlokasiTree(X);
            }
            else {
                InsertX(&left(*P), X);
            }
        }
    }
}

/*procedure DelDaunTerkiri (input/output P : BinTree, output X : infotype)
{ I.S. P tidak kosong }
{ F.S. P dihapus daun terkirinya, dan didealokasi, dengan X adalah info yang
semula disimpan pada daun terkiri yang dihapus }*/
void DelDaunTerkiri(bintree *P, infotype *X) {
    // Kamus lokal
    bintree temp;

    // Algoritma
    if (!IsEmptyTree(*P)) {
        if (IsDaun(*P)) {
            *X = info(*P); 
            temp = *P;
            *P = NIL;
            DealokasiTree(&temp);
        } 
        else {
            if (left(*P) != NIL) {
                DelDaunTerkiri(&left(*P), X);
            } 
            else {
                DelDaunTerkiri(&right(*P), X);
            }
        }
    }
}

/*procedure DelDaun (input/output P : BinTree, input X : infotype)
{ I.S. P tidak kosong, X adalah salah satu daun }
{ F.S. X dihapus dari P }*/
void DelDaun(bintree *P, infotype X) {
    //Kamus Lokal
    bintree temp;

    //Algoritma
    if (*P != NIL) {
        if (akar(*P)==X && IsDaun(*P)) {
            temp = (*P);
            (*P) = NIL;
            DealokasiTree(&temp);
        }
        else {
            if (left(*P)!=NIL) {
                DelDaun(&(left(*P)),X);
            }
            if (right(*P)!=NIL) {
                DelDaun(&(right(*P)),X);
            }
        }
    }
}

/*procedure DeleteX (input/output P : BinTree, input X : infotype)
{ Menghapus simpul bernilai X bila ada dari P, HATI-HATI! }*/
void DeleteX(bintree *P, infotype X) {
    //Kamus Lokal
    bintree temp;
    infotype Y;

    //Algoritma
    if (*P!=NIL) { 
        if (akar(*P) == X) { 
            if (IsDaun(*P)) {
                temp = (*P);
                (*P) = NIL;
                DealokasiTree(&temp);
            }
            else {
                if (IsUnerLeft(*P)) { 
                    temp = (*P);
                    (*P) = left(*P);
                    DealokasiTree(&temp);
                }
                else if (IsUnerRight(*P)) {
                    temp = (*P);
                    (*P) = right(*P);
                    DealokasiTree(&temp);
                }
                else{ 
                    DelDaunTerkiri(&(right(*P)),&Y);
                    akar(*P) = Y;
                }
            }
        }
        else{ 
            DeleteX(&(left(*P)),X);
            DeleteX(&(right(*P)),X);
        }
    }
}

/*function BuildBalanceTree (n : integer) -> BinTree
{ Menghasilkan balanced tree dengan n node, nilai setiap node dibaca dari keyboard }*/
bintree BuildBalanceTree(int n){
    //Kamus Lokal
    bintree P;
    infotype X;
    int L, R;
    
    //Algoritma
    if (n == 0) {
        return NIL;
    }
    else {
        printf("Masukkan nilai node: ");
        scanf(" %c", &X);
        P = AlokasiTree(X);
        if (P != NIL) {
            L = n / 2;
            R = n - L - 1;
            left(P) = BuildBalanceTree(L);
            right(P) = BuildBalanceTree(R);
        }
        return P;
    }
}

/*function IsBalanceTree (P : BinTree) -> boolean
{ Menghasilkan true jika P seimbang, banyak node kiri ~= kanan }*/
boolean IsBalanceTree(bintree P)  {
    //Kamus Lokal
    int L, R;
    
    //Algoritma
    if (IsEmptyTree(P)) {
        return true;
    }
    else {
        L = NbElm(left(P));
        R = NbElm(right(P));
        
        if (L > R && (L - R) <= 1) {
            return IsBalanceTree(left(P)) && IsBalanceTree(right(P));
        }
        else if (R >= L && (R - L) <= 1) {
            return IsBalanceTree(left(P)) && IsBalanceTree(right(P));
        }
        else {
            return false;
        }
    }
}

/* function maxTree(P:bintree)->character
{mengembalikan huruf "maksimal" dari elemen P, A<B<C<..<Z }*/
int maxTree(bintree P) {
    // Kamus Lokal
    infotype max, temp;

    // Algoritma
    if (IsEmptyTree(P)) {
        return '#'; 
    } 
    else {
        max = info(P);
  
        if (left(P) != NIL) {
            temp = maxTree(left(P));
            if (temp > max) {
                max = temp;
            }
        }
     
        if (right(P) != NIL) {
            temp = maxTree(right(P));
            if (temp > max) {
                max = temp;
            }
        }
        return max;
    }
}

/* function minTree(P:bintree)->character
{mengembalikan huruf "minimal" dari elemen P, A<B<C<..<Z }*/
int minTree(bintree P) {
    // Kamus Lokal
    infotype min, temp;

    // Algoritma
    if (IsEmptyTree(P)) {
        return '#'; 
    } 
    else {
        min = info(P);
       
        if (left(P) != NIL) {
            temp = minTree(left(P));
            if (temp < min) {
                min = temp;
            }
        }
   
        if (right(P) != NIL) {
            temp = minTree(right(P));
            if (temp < min) {
                min = temp;
            }
        }
        return min;
    }
}

/*function BSearch (P : BinTree, X : infotype) → boolean
{ Mengirimkan true jika ada node dari pohon binary search P yang bernilai X }*/
boolean BSearch(bintree P, infotype X) {
    //Kamus Lokal

    //Algoritma
    if(P == NIL) {  
        return false;
    }
    else { 
        if (akar(P) == X) {
            return true;
        }
        else if( X < akar(P)) {
            return BSearch(left(P),X);
        }
        else {
            return BSearch(right(P),X);
        }
    }
}

/*function InsSearch (P : BinTree, X : infotype) → BinTree
{ Menghasilkan sebuah pohon Binary Search Tree P dengan tambahan simpul X. Belum ada simpul P yang bernilai X. }*/
bintree InsSearch(bintree P, infotype X){
    //Kamus Lokal
    
    //Algoritma
    if (IsEmptyTree(P)) {
        return AlokasiTree(X);
    }
    else {
        if(!BSearch(P,X)) {
            if (X < info(P)) {
                left(P) = InsSearch(left(P), X);
            }
            else {
                right(P) = InsSearch(right(P), X);
            }
        }   
    }
    return P;
}

/*procedure DelBtree (input/output P : BinTree, input X : infotype)
{ I.S. Pohon binary search P tidak kosong }
{ F.S. Nilai X yang dihapus pasti ada }
{ Sebuah node dg nilai X dihapus }*/
void DelBtree(bintree *P, infotype X) {
    //Kamus Lokal
    bintree temp;
    
    //Algoritma
    if (!IsEmptyTree(*P)) {
        if (info(*P) == X) {
            if (IsDaun(*P)) {
                DealokasiTree(P);
            }
            else {
                if (IsUnerLeft(*P)) {
                    temp = *P;
                    *P = left(*P);
                    DealokasiTree(&temp);
                }
                else {
                    if (IsUnerRight(*P)) {
                        temp = *P;
                        *P = right(*P);
                        DealokasiTree(&temp);
                    }
                    else {
                        temp = left(*P);
                        while (!IsEmptyTree(right(temp))) {
                            temp = right(temp);
                        }
                        info(*P) = info(temp);
                        DelBtree(&left(*P), info(temp));
                    }
                }
            }
        }
        else {
            if (X < info(*P)) {
                DelBtree(&left(*P), X);
            }
            else {
                DelBtree(&right(*P), X);
            }
        }
    }
}
