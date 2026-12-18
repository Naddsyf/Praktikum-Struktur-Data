/* File : pohon3.c */
/* Deskripsi : Realisasi body ADT bintree berkait dengan representasi fisik pointer*/
/* NIM & Nama : 24060123120023 & Nadia Syifa Khairunnisa */
/* Tanggal : 10 Desember 2025 */

#include "pohon3.h"

/********** PEMBUATAN POHON BARU ***********/
/* function Tree3 (A:bintree3, X:infotype, V:boolean, kiri:bintree3, kanan:bintree3)-> bintree3
{ Menghasilkan sebuah pohon biner dari Akar, Left, dan Right, jika alokasi berhasil, atau pohon kosong (Nil) jika alokasi gagal }*/
bintree3 Tree3 (bintree3 A, infotype X, boolean V, bintree3 kiri, bintree3 kanan){
    //Kamus Lokal
    bintree3 P;

    //Algoritma
    P = (bintree3) malloc(sizeof(node3));
    if (P != NIL) {
        info(P) = X;
        parent(P) = A;
        visited(P) = V;
        left(P) = kiri;
        right(P) = kanan;
    }
    return P;
}

/* procedure printDFS( input P:bintree3)
{mencetak node-node P dari elemen terkiri mendalam baru ke kanan} */
/*contoh: A(B(( ),D(( ),( ))),C(( ),( )))*/
void printDFS (bintree3 P){
    //Kamus Lokal

    //Algoritma
    if (P == NIL) {
        printf("( )");
    }
    else{
        printf("%c(", info(P));
        printDFS(left(P));
        printf(",");
        printDFS(right(P));
        printf(")");
    }
}

/* function max2(int a, int b)->integer
{mengembalikan nilai maksimal dari a atau b}*/
int Max2 (int a, int b) {
    //Kamus Lokal

    //Algoritma
    if (a >= b) {
        return a;
    }
    else {
        return b;
    }
}

/* function Tinggi(P:bintree3)-> integer
{menghitung tinggi pohon P, tinggi pohon 1 elemen = 0 }*/
int Tinggi (bintree3 P) {
    //Kamus Lokal

    //Algoritma
    if (P == NIL) {
        return 0;
    }
    else {
        return 1 + Max2(Tinggi(left(P)), Tinggi(right(P)));
    }
}

/*procedure PrintLevel(input P:bintree, input N:integer)
{I.S. L terdefinisi; F.S. :-}
{ menampilkan info semua elemen bintree P pada generasi/level N}*/
void PrintLevel (bintree3 P, int N) {
    //Kamus Lokal

    //Algoritma
    if (P != NIL) {
        if (N == 1) {
            printf("%c", info(P));
        }
        else {
            PrintLevel(left(P),N-1);
            PrintLevel(right(P),N-1);
        }
    }
}

/* procedure PrintBFS( input P:bintree3)
{mencetak node-node P dari generasi paling terkecil ke terbesar}*/
/*contoh: A B C D */
void PrintBFS (bintree3 P) {
    //Kamus Lokal
    int i, L;

    //Algoritma
    if (!IsEmptyTree(P)) {
        L = Level(P); 
        for (i=1; i<=L; i++) { 
            PrintLevel(P,i); 
        }
    }
}


/* function IsEmptyTree(P:bintree3) --> boolean 
   {mengembalikan true bila bintree3 L kosong} */
boolean IsEmptyTree (bintree3 P) {
    //Kamus Lokal

    //Algoritma
    return P == NIL;
}

/* function IsDaun (P:bintree3)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong, namun anak kiri dan anak kanan kosong} */
boolean IsDaun (bintree3 P) {
    //Kamus Lokal

    //Algoritma
    return P != NIL && left(P) == NIL && right(P) == NIL;
}

/* function IsBiner (P:bintree3)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon biner: mempunyai subpohon kiri dan subpohon kanan}*/
boolean IsBiner (bintree3 P) {
    //Kamus Lokal

    //Algoritma
    return P != NIL && left(P) != NIL && right(P) != NIL;
}

/* function IsUnerLeft(P:bintree3)-> boolean
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon unerleft: hanya mempunyai subpohon kiri } */
boolean IsUnerLeft (bintree3 P) {
    //Kamus Lokal

    //Algoritma
    return P != NIL && left(P) != NIL && right(P) == NIL;
}

/* function IsUnerRight(P:bintree3)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon unerright: hanya mempunyai subpohon kanan}*/
boolean IsUnerRight (bintree3 P) {
    //Kamus Lokal

    //Algoritma
    return P != NIL && left(P) == NIL && right(P) != NIL;
}
/*procedure resetVisited( input/output P : bintree3 )
{I.S: P terdefinisi; F.S: -}
{proses mengubah status visited semua node di P menjadi false}*/
void resetVisited (bintree3 P) {
    //Kamus Lokal

    //Algoritma
    if(P != NIL) { 
        visited(P) = false;
        resetVisited(left(P));
        resetVisited(right(P));
    }
}

/*procedure printPathX( input P:bintree3, input X:infotype)
{menampilkan jalur dari akar P hingga node bernilai X }*/
void printPathX(bintree3 P, infotype X) {
    //Kamus Lokal

    //Algoritma
    if (!IsEmptyTree(P)) {
        if (SearchTree3X(P,X)) { 
            printf("%c\t",info(P));
            if (IsBiner(P)) { 
                if (SearchTree3X(left(P),X)) { 
                    printPathX(left(P),X);
                }
                if (SearchTree3X(right(P),X)) { 
                    printPathX(right(P),X);
                }
            }
            else if (IsUnerLeft(P)) { 
                if (SearchTree3X(left(P),X)) { 
                    printPathX(left(P),X);
                }
            }
            else if (IsUnerRight(P)) { 
                if (SearchTree3X(right(P),X)) { 
                    printPathX(right(P),X);
                }
            }
        }
    }
}

/*procedure printPathDaunX( input P:bintree3, input X:infotype)
{menampilkan jalur dari akar P hingga daun bernilai X }*/
void printPathDaunX(bintree3 P, infotype X) {
    //Kamus Lokal
    
    //Algoritma
    if (!IsEmptyTree(P)) {
        if (SearchDaunX(P, X)) {
            printf("%c\t", info(P));
            if (SearchDaunX(left(P), X)) {
                printPathDaunX(left(P), X);
            }
            if (SearchDaunX(right(P), X)) {
                printPathDaunX(right(P), X);
            }
        }
    }
}

/*procedure printAllPaths( input P:bintree3)
{menampilkan semua jalur yang mungkin dari akar P hingga setiap daun}*/
void printAllPaths(bintree3 P) {
    //Kamus Lokal
    bintree3 temp;
    
    //Algoritma
    if (!IsEmptyTree(P)) {
        if (IsDaun(P)) {
            temp = P;
            while (temp != NIL) {
                printf("%c ", info(P));
                temp = parent(temp);
            }
        }
        else {
            printAllPaths(left(P));
            printAllPaths(right(P));
        }
    }
}

/* function NbElmTree(P:bintree3) --> integer
{ menghitung banyaknya elemen bintree3 P} */
int NbElmTree (bintree3 P) {
    //Kamus Lokal
    
    //Algoritma
    if (P == NIL) {
        return 0;
    }
    else {
        return 1 + NbElmTree(left(P)) + NbElmTree(right(P));
    }
}

/* function NbDaun(P:bintree3)-> integer
{ Mengirimkan banyaknya daun (node) pohon biner P }*/
int NbDaun (bintree3 P) {
    //Kamus Lokal

    //Algoritma
    if (P == NIL) {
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

/* function Level(P:bintree3)-> integer
{menghitung tingkat/generasi node pohon P, level akar=1 }*/
int Level (bintree3 P) {
    //Kamus lokal

    //Aalgoritma
    if (IsEmptyTree(P)) {
        return 0;
    }
    else {
        return 1 + Max2(Level(left(P)), Level(right(P)));
    }
}

/*function CountLevelT(P:bintree3, T:integer)-> integer
{ menghitung banyaknya node pada tingkat T. }*/
int CountLevelT (bintree3 P, int T) {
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
            return CountLevelT(left(P),T-1) + CountLevelT(right(P),T-1);
        }
    }
}

/*procedure Pconcat( input/output Asli:list1, input Tambahan:list1) */
/*{I.S:- ; F.S: list Asli berubah karena disambung list Tambahan}*/
/*{menyambung list Tambahan ke belakang list Asli}*/
void Pconcat (List1 *Asli, List1 Tambahan) {
    //Kamus Lokal
    address P;
    
    //Algoritma
    if (!IsEmptyList (Tambahan)) {
        P = First(Tambahan);
        while (P != NIL) {
            InsertVLast(Asli, info(P));
            P = next(P);
        }
    }
}

/*function fconcat( Asli:list1, Tambahan:list1) -> list1 */
/*{membentuk list Baru hasil penyambungan list Tambahan ke belakang list Asli}*/
/*{periksa dampaknya, list Asli tidak boleh berubah }*/
List1 Fconcat (List1 Asli, List1 Tambahan) {
    //Kamus Lokal
    List1 Baru;
    address P;
    
    //Algoritma
    CreateList(&Baru);
    P = First(Asli);
    while (P != NIL) {
        InsertVLast(&Baru, info(P));
        P = next(P);
    }
    P = First(Tambahan);
    while (P != NIL) {
        InsertVLast(&Baru, info(P));
        P = next(P);
    }
    return Baru;
}

/*function linearPrefix(P:bintree3) -> List1
{menghasilkan list node dari P terurut prefix akar,kiri,kanan}*/
List1 LinearPrefix (bintree3 P) {
    //Kamus Lokal
    List1 L, KIRI, KANAN;
    
    // Algoritma
    CreateList(&L);
    CreateList(&KIRI);
    CreateList(&KANAN);
    
    if (!IsEmptyTree(P)) {
        InsertVLast(&L, info(P));
        if (!IsEmptyTree(left(P))) {
            KIRI = LinearPrefix(left(P));
            Pconcat(&L, KIRI);
        }
        if (!IsEmptyTree(right(P))) {
            KANAN = LinearPrefix(right(P));
            Pconcat(&L, KANAN);
        }
    }
    return L;
}

/*function linearPosfix(P:bintree3) -> List1
{menghasilkan list node dari P terurut posfix kiri,kanan,akar}*/
List1 LinearPosfix (bintree3 P) {
    //Kamus Lokal
    List1 L, KIRI, KANAN;
    
    // Algoritma
    CreateList(&L);
    CreateList(&KIRI);
    CreateList(&KANAN);

    if (!IsEmptyTree(P)) {
        if (!IsEmptyTree(left(P))) {
            KIRI = LinearPosfix(left(P));
            Pconcat(&L, KIRI);
        }
        if (!IsEmptyTree(right(P))) {
            KANAN = LinearPosfix(right(P));
            Pconcat(&L, KANAN);
        }
        InsertVLast(&L, info(P));
    }
    return L;
}


/*function linearInfix(P:bintree3) -> List1
{menghasilkan list node dari P terurut infix kiri,akar,kanan}*/
List1 LinearInfix (bintree3 P) {
    //Kamus Lokal
    List1 L, KIRI, KANAN;
    
    // Algoritma
    CreateList(&L);
    CreateList(&KIRI);
    CreateList(&KANAN);

    if (!IsEmptyTree(P)) {
        if (!IsEmptyTree(left(P))) {
            KIRI = LinearInfix(left(P));
            Pconcat(&L, KIRI);
        }
        InsertVLast(&L, info(P));
        if (!IsEmptyTree(right(P))) {
            KANAN = LinearInfix(right(P));
            Pconcat(&L, KANAN);
        }
    }
    return L;
}

/*function linearBreadthFS(P:bintree3) -> List1
{menghasilkan list node dari P terurut level/tingkat}*/
List1 LinearBreadthFS (bintree3 P) {
    //Kamus Lokal
    int i,L; 
    List1 H;

    //Algorima
    CreateList(&H);
    L = Level(P);
    for (i=1; i<=L; i++) {
        LinearLevelT(P, &H, i);
    }
    return H;
}

/*****Fungsi Tambahan*****/
/*** PENCARIAN ***/
/*function SearchTree3(P:BinTree3, X:infotype) -> boolean 
{ Mengirimkan true jika ada node dari P yang bernilai X }*/
boolean SearchTree3X(bintree3 P, infotype X) {
    //Kamus Lokal

    //Algoritma
    if (P == NIL) { 
        return false;
    }
    else if (info(P) == X) {  
        return true;
    }
    else { 
        return SearchTree3X(left(P),X) || SearchTree3X(right(P),X);
    }
}

/*function SearchDaunX(P:bintree3, X:infotype) -> boolean 
{ Mengirimkan true jika ada daun dari P yang bernilai X }*/
boolean SearchDaunX(bintree3 P, infotype X) {
    //Kamus Lokal
    
    //Algoritma
    if (IsEmptyTree(P)) {
        return false;
    }
    else {
        if (IsDaun(P) && info(P) == X) {
            return true;
        }
        else {
            return SearchDaunX(left(P), X) || SearchDaunX(right(P), X);
        }
    }
}

/*procedure LinearLevelT (input P : bintree3, output L : List1, input T : integer)
 {I.S. : -}
 {F.S. : Terbentuk List1 L yang berisi node-node level T dari bintree3 P}*/
void LinearLevelT (bintree3 P, List1 *L, int T) {
    //Kamus Lokal

    //Algoritma
    if (!IsEmptyTree(P)) {
        if (T == 1) {
            InsertVLast(L, info(P));
        }
        else {
            LinearLevelT(left(P), L, T-1);
            LinearLevelT(right(P),L, T-1);
        }
    }
}