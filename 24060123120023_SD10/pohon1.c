/* File : pohon1.c */
/* Deskripsi : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama : 24060123120023 & Nadia Syifa Khairunnisa*/
/* Tanggal : 26 November 2025 */

#include <stdio.h>
#include <stdlib.h>
#include "pohon1.h"

bintree AlokasiTree(infotype E) {
    //kamus lokal
    bintree P;
    //algoritma
    P = (bintree)malloc(sizeof(node));
    if (P != NIL) {
        info(P) = E;
        left(P) = NIL;
        right(P) = NIL;
    }
    return P;
}

/* procedure DealokasiTree (input/output P:bintree) */ 
/* {I.S. P terdefinisi 
    F.S. P dikembalikan ke sistem  
	Proses: Melakukan pengembalian bintree P} */
void DealokasiTree (bintree *P)  {
    //Kamus lokal

    //Algoritma
    if (*P != NIL) {
        left(*P)  = NIL;
        right(*P) = NIL;
    }
    free(*P);
    *P = NIL;
}

bintree Tree (infotype akar, bintree left, bintree right) {
    //kamus lokal
    bintree P;

    //algoritma
    P = AlokasiTree(akar);
    if (P != NIL) {
        left(P) = left;
        right(P) = right;
    }
    return P;
}

/****** SELEKTOR *****/
/*function GetLeft (P : BinTree) -> BinTree
{ Mengirimkan Anak Kiri pohon biner P }*/
bintree GetLeft(bintree P) {
    //Kamus lokal

    //Algoritma
    return left(P);
}

/*function GetRight (P : BinTree) -> BinTree
{ Mengirimkan Anak Kanan pohon biner P }*/
bintree GetRight(bintree P) {
    //Kamus lokal

    //Algortima
    return right(P);
}

/****************** PREDIKAT ******************/
/* function IsEmptyTree(P:bintree) --> boolean 
   {mengembalikan true bila bintree L kosong} */
boolean IsEmptyTree (bintree P) {
    //Kamus Lokal

    //Algoritma
    return P == NIL;
}

/* function IsDaun (P:BinTree)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong, namun anak kiri dan anak kanan kosong} */
boolean IsDaun(bintree P) {
    //Kamus Lokal

    //Algoritma
    return P != NIL && left(P) == NIL && right(P) == NIL;
}

/* function IsBiner (P:BinTree)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon biner: mempunyai subpohon kiri dan subpohon kanan}*/
boolean IsBiner(bintree P) {
    //Kamus Lokal

    //Algoritma
    return P != NIL && left(P) != NIL && right(P) != NIL;
}

/* function IsUnerLeft(P:BinTree)-> boolean
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon unerleft: hanya mempunyai subpohon kiri } */
boolean IsUnerLeft(bintree P) {
    //Kamus Lokal

    //Algoritma
    return P != NIL && left(P) != NIL && right(P) == NIL;
}

/* function IsUnerRight(P:BinTree)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon unerright: hanya mempunyai subpohon kanan}*/
boolean IsUnerRight(bintree P) {
    //Kamus Lokal

    //Algoritma
    return P != NIL && left(P) == NIL && right(P) != NIL;
}
void PrintPrefix(bintree P) {
    //kamus lokal
    
    //algoritma 
    if (P == NIL) {
        printf("()");
    } else {
        printf("%c(",info(P));
        PrintPrefix(left(P));
        printf(",");
        PrintPrefix(right(P));
        printf(")");
    }
}

/* function NbElm(P:bintree) --> integer
{ menghitung banyaknya elemen bintree P} */
int NbElm(bintree P) {
    //Kamus lokal

    //Algoritma
    if (IsEmptyTree(P)) {
        return 0;
    }
    else {
        return 1 + NbElm(GetLeft(P)) + NbElm(GetRight(P));
    }
}

/* function NbDaun(P:BinTree)-> integer
{ Mengirimkan banyaknya daun (node) pohon biner P }*/
int NbDaun(bintree P) {
    //Kamus Lokal
    
    //Algoritma
    if (IsEmptyTree(P)) {
        return 0;
    }
    else {
        if (IsDaun(P)) {
            return 1;
        }
        else {
            return NbDaun(left(P)) + NbDaun(right(P));
        }
    }
}

/* function max2(int a, int b)->integer
{mengembalikan nilai maksimal dari a atau b}*/
int max2(int a, int b) {
    //Kamus lokal

    //Algoritma
    if (a >= b) {
        return a;
    }
    else {
        return b;
    }
}

/* function Tinggi(P:BinTree)-> integer
{menghitung tinggi pohon P, tinggi pohon 1 elemen yaitu 0 }*/
int Tinggi(bintree P) {
    //Kamus lokal
    //Algoritma
    
    if (IsEmptyTree(P)) {
        return 0;
    }
    else {
        if (IsDaun(P)) {
            return 0;
        }
        else {
            return max2(1+Tinggi(GetLeft(P)), 1+Tinggi(GetRight(P)));
        }
    }
}

/*function SearchX(P:BinTree, X:infotype) -> boolean 
{ Mengirimkan true jika ada node dari P yang bernilai X }*/
boolean SearchX(bintree P, infotype X) {
    //Kamus Lokal

    //Algoritma
    if (P == NIL) { 
        return false;
    }
    else if (info(P) == X) { 
        return true;
    }
    else { 
        return SearchX(left(P),X) || SearchX(right(P),X);
    }
}

/*Procedure UpdateX(input/output P:bintree, input X:infotype, input Y:infotype)
{ I.S. L, X, Y terdefinisi }
{ F.S. L tetap, atau elemen bernilai X berubah menjadi Y.
Mengganti elemen bernilai X menjadi Y}*/
void UpdateX(bintree *P, infotype X, infotype Y) {
    //Kamus Lokal

    //Algoritma
    if ((*P) != NIL) { 
        if (info(*P) == X) { 
            info(*P) = Y;
        }
        UpdateX(&left(*P),X,Y); 
        UpdateX(&right(*P),X,Y);  
    }
}

/*function CountX(P:BinTree, X:infotype) -> integer 
{ Mengirimkan banyaknya node dari P yang bernilai X }*/
int CountX(bintree P, infotype X) {
    //Kamus Lokal
    int sum;

    //Algoritma
    sum = 0; 
    if (P != NIL) { 
        if (info(P) == X) { 
            sum = 1; 
        }
        sum+=CountX(left(P),X);   
        sum+=CountX(right(P),X); 
    }
    return sum; 
}

/*function IsSkewLeft (P : BinTree)-> boolean 
{ Mengirim true jika P adalah pohon condong kiri } */
boolean IsSkewLeft (bintree P) {
    //Kamus lokal

    //Algoritma
    if (IsEmptyTree(P)) {
        return false;
    }
    else {
        if (IsDaun(P)) {
            return true;
        }
        else {
            return IsUnerLeft(P) && IsSkewLeft(GetLeft(P));
        }
    }
}

/*function IsSkewRight (P : BinTree) -> boolean
{ Mengirim true jika P adalah pohon condong kanan }*/
boolean IsSkewRight (bintree P) {
    //Kamus lokal

    //Algoritma
    if (IsEmptyTree(P)) {
        return false;
    }
    else {
        if (IsDaun(P)) {
            return true;
        }
        else {
            return IsUnerRight(P) && IsSkewRight(GetRight(P));
        }
    }
}

/* procedure PrintPrefixRingkas(input P:bintree)
{I.S. L terdefinisi; F.S. :-}
{ menampilkan info semua elemen bintree P secara prefix linier ringkas} */
/*contoh: A(B(( ),D),C)*/
void PrintPrefixRingkas(bintree P) {
    //Kamus lokal

    //Algoritma
    if (IsEmptyTree(P)) {
        printf("( )");
    }
    else {
        printf("%c", info(P));
        if (GetLeft(P) != NIL || GetRight(P) != NIL) { 
            printf("(");
            PrintPrefixRingkas(GetLeft(P));
            printf(",");
            PrintPrefixRingkas(GetRight(P));
            printf(")");    
        }
    }
}

/*function LevelX(P:BinTree, X:infotype)-> integer
{ Mengirimkan level dari node X yang merupakan salah satu simpul dari pohon biner P. Akar(P) level-nya adalah 1. Pohon P tidak kosong. }*/
int LevelX(bintree P, infotype X)  {
    //Kamus Lokal
    int L, R;
    
    //Algoritma
    if (IsEmptyTree(P)) {
        return 0;
    }
    else {
        if (info(P) == X) {
            return 1;
        }
        else {
            L = LevelX(left(P), X);
            if (L != 0) {
                return L + 1;
            }
            else {
                R = LevelX(right(P), X);
                if (R != 0) {
                    return R + 1;
                }
                else {
                    return 0;
                }
            }
        }
    }
}

/*function CountLevel(P:BinTree, T:integer)-> integer
{ menghitung banyaknya node pada tingkat T. }*/
int CountLevel(bintree P, int T) {
    //Kamus Lokal
    
    //Algoritma
    if (IsEmptyTree(P)) {
        return 0;
    }
    else {
        if (T == 1) {
            return 1;
        }
        else {
            return CountLevel(left(P), T - 1) + CountLevel(right(P), T - 1);
        }
    }
}

/*procedure PrintLevel( input P:bintree, input N: integer )
{I.S. L terdefinisi; F.S. :-}
{ menampilkan info semua elemen bintree P pada generasi/level N}*/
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

/*function GetDaunTerkiri(bintree P)-> infotype 
{mengembalikan nilai info daun terkiri, bila tidak ada, hasilnya '#' }*/
infotype GetDaunTerkiri(bintree P) {
    //Kamus Lokal
    infotype X;

    //Algoritma
    X = '#';
    if (!IsEmptyTree(P)) {
        if (IsDaun(P)) {
            X = info(P);
        }
        else {
            if (!IsEmptyTree(left(P))) {
                return GetDaunTerkiri(left(P));
            }
            else {
                return GetDaunTerkiri(right(P));
            }
        }
    }
    return X;
}

/*function FrekuensiX(P:bintree, X:infotype) -> real */
/*{ mengembalikan rasio kemunculan X dibandingkan ukuran bintree P }*/
float FrekuensiX(bintree P, infotype X) {
    //Kamus Lokal
    int total, bykX;
    float frekuensi;
    
    //Algoritma
    total = NbElm(P);
    if (total == 0) {
        frekuensi = 0.0;
    }
    else {
        bykX = CountX(P, X);
        frekuensi = (float)bykX / total;
    }
    return frekuensi;
}

/*function CountVocal(P:bintree) -> integer */
/*{ mengembalikan banyaknya kemunculan huruf vokal dalam bintree P}*/
int CountVocal(bintree P) {
    //Kamus Lokal
    
    //Algoritma
    if (IsEmptyTree(P)) {
        return 0;
    }
    else {
        if (info(P) == 'A' || info(P) == 'E' || info(P) == 'I' || info(P) == 'O' || info(P) == 'U' ||
            info(P) == 'a' || info(P) == 'e' || info(P) == 'i' || info(P) == 'o' || info(P) == 'u') {
            return 1 + CountVocal(left(P)) + CountVocal(right(P));
        }
        else {
            return CountVocal(left(P)) + CountVocal(right(P));
        }
    }
}

/*procedure PrintVocal( input P:bintree) */
/*{ I.S.: P terdefinisi; F.S.: -
Proses: menampilkan semua huruf vokal dalam bintree P}*/
void PrintVocal(bintree P) {
    //Kamus Lokal
    
    //Algoritma
    if (!IsEmptyTree(P)) {
        if (info(P) == 'A' || info(P) == 'E' || info(P) == 'I' || info(P) == 'O' || info(P) == 'U' ||
            info(P) == 'a' || info(P) == 'e' || info(P) == 'i' || info(P) == 'o' || info(P) == 'u') {
            printf("%c ", info(P));
        }
        PrintVocal(left(P));
        PrintVocal(right(P));
    }
}

/*function CountConsonant(P:bintree) -> integer */
/*{ mengembalikan banyaknya kemunculan huruf konsonan dalam bintree L}*/
int CountConsonant(bintree P) {
    //Kamus Lokal
    
    //Algoritma
    if (IsEmptyTree(P)) {
        return 0;
    }
    else {
        if ((info(P) >= 'A' && info(P) <= 'Z') || (info(P) >= 'a' && info(P) <= 'z')) {
            if (info(P) == 'A' || info(P) == 'E' || info(P) == 'I' || info(P) == 'O' || info(P) == 'U' ||
                info(P) == 'a' || info(P) == 'e' || info(P) == 'i' || info(P) == 'o' || info(P) == 'u') {
                return CountConsonant(left(P)) + CountConsonant(right(P));
            }
            else {
                return 1 + CountConsonant(left(P)) + CountConsonant(right(P));
            }
        }
        else {
            return CountConsonant(left(P)) + CountConsonant(right(P));
        }
    }
}

/*procedure PrintConsonant( input P:bintree) */
/*{ I.S.: P terdefinisi; F.S.: -
Proses: menampilkan semua huruf konsonan dalam bintree P}*/
void PrintConsonant(bintree P) {
    //Kamus Lokal
    
    //Algoritma
    if (!IsEmptyTree(P)) {
        if ((info(P) >= 'A' && info(P) <= 'Z') || (info(P) >= 'a' && info(P) <= 'z')) {
            if (!(info(P) == 'A' || info(P) == 'E' || info(P) == 'I' || info(P) == 'O' || info(P) == 'U' ||
                  info(P) == 'a' || info(P) == 'e' || info(P) == 'i' || info(P) == 'o' || info(P) == 'u')) {
                printf("%c ", info(P));
            }
        }
        PrintConsonant(left(P));
        PrintConsonant(right(P));
    }
}

/*function Modus(P:bintree) -> character */
/*{ mengembalikan huruf yang paling banyak muncul dalam bintree L}*/
char Modus(bintree P) {
    //Kamus Lokal 
    int MAX, A, L, R;
    char a, l, r;
    
    //Algoritma
    if (IsEmptyTree(P)) {
        return '#';
    }
    else {
        a = info(P);
        A = CountX(P, a);
        
        L = 0;
        l = '#';
        if (!IsEmptyTree(left(P))) {
            l = Modus(left(P));
            L = CountX(P, l);
        }
        
        R = 0;
        r = '#';
        if (!IsEmptyTree(right(P))) {
            r = Modus(right(P));
            R = CountX(P, r);
        }
        
        MAX = max2(A, max2(L, R));
        if (MAX == A) {
            return a;
        }
        else if (MAX == L) {
            return l;
        }
        else {
            return r;
        }
    }
}