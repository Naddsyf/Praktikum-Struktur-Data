#ifndef   tabel_c
#define   tabel_c

#include <stdio.h>
#include "tabel.h"
/* Deskripsi : Realisasi body modul tabel */
/* NIM/Nama  : 24060123120023/Nadia Syifa Khairunnisa */
/* Tanggal   : 10 September 2025 */

/************************KONSTRUKTOR*************************/				 
/* procedure createTable( output T: Tabel)
	{I.S.: -}
	{F.S.: size=0, setiap elemen wadah dengan 1 karakter spasi, spasi dianggap karakter kosong}
	{Proses: menginisialisasi T} */
void createTable(Tabel *T){
    /*Kamus Lokal*/
    int i;

    /*Algoritma*/
    (*T).size = 0 ;
    for(i = 1; i <= 10; i++){
        (*T).wadah[i] = ' ';
    }
}

/************************SELEKTOR*************************/
/* function getSize( T: Tabel) -> integer
	{mengembalikan banyak elemen pengisi T } */
int getSize(Tabel T){
    /*Kamus Lokal*/

    /*Algoritma*/
    return T.size;
}

/*************************PREDIKAT*************************/
/* function isEmptyTable( T: Tabel) -> boolean
	{mengembalikan True jika T kosong } */
boolean isEmptyTable(Tabel T){
    /*Kamus Lokal*/

    /*Algoritma*/
    return getSize(T) == 0;
}

/* function isFullTable( T: Tabel) -> boolean
	{mengembalikan True jika T penuh } */
boolean isFullTable(Tabel T){
    /*Kamus Lokal*/

    /*Algoritma*/
    return getSize(T) == 10;
}

/*************************OPERASI PENCARIAN*************************/
/*  procedure searchX (input T:Tabel, input X:character, output pos:integer )
	{I.S.: T terdefinisi, x terdefinisi }
	{F.S.: pos berisi posisi ketemu di T.wadah, atau -999 jika tidak ketemu }
	{Proses: mencari elemen bernilai x dalam T.wadah} */
void searchX(Tabel T, char x, int *pos){
    /*Kamus Lokal*/
    int i;
    
    /*Algoritma*/
    (*pos) = -999;
    if (!isEmptyTable(T)) {
        i = 1;
        while (i <= T.size && T.wadah[i] != x) {
            i++;
        }
        if (T.wadah[i] == x) {
            (*pos) = i;
        }
    }
}

/* function countX (T:Tabel, x:character) -> integer
	{mengembalikan banyaknya elemen bernilai X dalam T.wadah} */
int countX(Tabel T, char x){
    /*Kamus Lokal*/
    int i, byk;

    /*Algoritma*/
    byk = 0;
    for (i = 1; i <= getSize(T); i++) {
        if (T.wadah[i] == x ) {
            byk+=1;
        }
    }
    return byk;
}

/* function countVocal(T: Tabel) -> integer
	{mengembalikan banyak elemen T yang berupa karakter huruf vocal } */
int countVocal(Tabel T){
    /*Kamus Lokal*/
    int i, byk; 

    /*Algoritma*/
    byk = 0;
    for (i = 1; i <= getSize(T); i++) {
        if (T.wadah[i] == 'A' || T.wadah[i] == 'I' || T.wadah[i] == 'U' || T.wadah[i] == 'E' || T.wadah[i] =='O') {
            byk+=1; 
        }
    }
    return byk;
}

/*************************MUTATOR*************************/
/* procedure addXTable (input/output T:Tabel, input x: character)
	{I.S.: T terdefinisi, x terdefinisi }
	{F.S.: isi T.wadah bertambah 1 elemen jika belum penuh}
	{Proses: mengisi elemen T.wadah dengan nilai x}*/
void addXTable(Tabel *T, char x){
    /*Kamus Lokal*/

    /*Algoritma*/
    if (!isFullTable(*T)) {
        (*T).size = getSize(*T) + 1;
        (*T).wadah[(*T).size] = x;
    }
}

/* procedure addUniqueXTable (input/output T:Tabel, input x: character)
	{I.S.: T terdefinisi, x terdefinisi }
	{F.S.: isi T.wadah bertambah 1 elemen jika x unik dan tabel belum penuh}
	{Proses: mengisi elemen T.wadah dengan nilai unik x}*/
void addUniqueXTable(Tabel *T, char x){
    /*Kamus Lokal*/
    int pos;

    /*Algoritma*/
    if (!isFullTable(*T)) {
        searchX(*T, x, &pos);
        if (pos == -999) {
            (*T).size ++;
            (*T).wadah[(*T).size] = x;
        }
    }
}

/* procedure delXTable (input/output T:Tabel, input x:character)
	{I.S.: T terdefinisi, x terdefinisi}
	{F.S.: isi T.wadah berkurang 1 elemen jika belum kosong}
	{Proses: menghapus 1 elemen bernilai x, geser semua elemen sisa}*/
void delXTable(Tabel *T, char x){
    /*Kamus Lokal*/
    int i,pos;

    /*Algoritma*/
    if (!isEmptyTable(*T)) {
        searchX(*T, x , &pos);
        if (pos != -999) {
             for (i=pos; i<=getSize(*T)-1; i++) {
                (*T).wadah[i] = (*T).wadah[i+1];
            }
            (*T).wadah[(*T).size] = ' ';
            (*T).size -= 1;
        }
    }
}

/* procedure delTable (input/output T:Tabel, input idx:integer)
	{I.S.: T terdefinisi, idx antara 1...getSize(T)}
	{F.S.: isi T.wadah berkurang 1 elemen jika belum kosong}
	{Proses: menghapus 1 elemen pada posisi idx, geser semua elemen sisa}*/
void delTable(Tabel *T, int idx){
    /*Kamus Lokal*/
    int i;

    /*Algoritma*/
    if (!isEmptyTable(*T) && idx >= 1 && idx <= getSize(*T)) {
        for (i = idx; i <= getSize(*T)-1; i++) {
            (*T).wadah[i] = (*T).wadah[i+1];
        }
        (*T).wadah[(*T).size] = ' ';
        (*T).size -= 1;
    }
}

/* procedure delAllXTable (input/output T:Tabel, input x:character)
	{I.S.: T terdefinisi}
	{F.S.: isi T.wadah berkurang semua elemen bernilai X jika belum kosong}
	{Proses: menghapus semua elemen bernilai X, geser elemen sisa}*/
void delAllXTable(Tabel *T, char x){
    /*Kamus Lokal*/
    int pos;
    /*Algoritma*/
    searchX(*T,x,&pos);
    while (!isEmptyTable(*T) && pos != -999) {
        delXTable(T,x);
        searchX(*T,x,&pos);
    }
}

/*************************OPERASI BACA/TULIS*************************/
/* procedure printTable (input T:Tabel)
	{I.S.: T terdefinisi}
	{F.S.: -}
	{Proses: menampilkan semua elemen T ke layar} */
void printTable(Tabel T){
    /*Kamus Lokal*/
    int i;
    
    /* Algoritma*/
    printf("[");
    for (i = 1; i <= 10; i++) {
        printf("%c", T.wadah[i]);
        if (i > 0 && i < 10) {
            printf(",");
        }
    }
    printf("]");
}

/* procedure viewTable (input T:Tabel)
	{I.S.: T terdefinisi}
	{F.S.: -}
	{Proses: menampilkan elemen T yang terisi ke layar} */
void viewTable(Tabel T){
    /* Kamus Lokal */
    int i;

    /* Algoritma */
    printf("[");
    for (i = 1; i <= getSize(T); i++) {
        printf("%c", T.wadah[i]);
        if (i > 0 && i < getSize(T)) {
            printf(",");
        }
    }
    printf("]");

}

/* procedure populateTable (input/output T:Tabel, input N: integer)
	{I.S.: T terdefinisi, N terdefinisi dalam rentang 1..10}
	{F.S.: T.wadah terisi sebanyak N elemen }
	{Proses: mengisi elemen T.wadah sebanyak N kali dari keyboard}
	{Syarat: angka-angka masukan keyboard > 0 }*/
void populateTable(Tabel *T, int N){
    /* Kamus Lokal */
    int i;
    char x;
    
    /* Algoritma */
    if (N > 0 && N <= 10 && getSize(*T) + N <= 10) {
        for (i = 1; i <= N; i++ ) {
            printf("\nMasukkan elemen tabel ke %d: ", getSize(*T) + i);
            scanf(" %c", &x);
            (*T).wadah[(*T).size + i] = x;
        }
        (*T).size = getSize(*T) + N;
    }
}

/*************************OPERASI STATISTIK*************************/
/*function Modus (T:Tabel ) -> integer 
	{mengembalikan elemen pengisi T yang paling banyak muncul } */
	/*asumsi: bila terdapat banyak yang sama maka yang diambil yang pertama*/
char Modus(Tabel T){
    /* Kamus Lokal */
    int i;
    int maxcount;
    char modus;

    /* Algoritma */
    maxcount = countX(T, T.wadah[1]);
    modus = T.wadah[1];
    if (!isEmptyTable(T)) {
        for (i = 2; i <= getSize(T); i++) {
            if (countX(T, T.wadah[i]) > maxcount) {
                maxcount = countX(T, T.wadah[i]);
                modus = T.wadah[i];
            }
        }
    }
    return modus;
}

/*************************OPERASI RELASIONAL*************************/
/* function IsEqualTable (T1:Tabel, T2: Table ) -> boolean 
	{mengembalikan true jika T1 memiliki elemen dan urutan yang sama dengan T2 } */
boolean isEqualTable(Tabel T1, Tabel T2){
    /* Kamus Lokal */
    int i;

    /* Algoritma */
    if (getSize(T1) != getSize(T2)) {
        return false;
    }
    else {
        for (i = 1; i <= getSize(T1); i++) {
            if (T1.wadah[i] != T2.wadah[i]) {
                return false;
            }
        }
    }
    return true;
}

/*************************OPERASI LAINNYA*************************/
/* function getInverseTable(T:Tabel) -> Tabel 
	{mengembalikan tabel baru dengan isi elemen yang berkebalikan dengan tabel T } */
Tabel getInverseTable(Tabel T){
    /* Kamus Lokal */
    Tabel T1;
    int i;

    /* Algoritma */
    createTable(&T1);
    T1.size = getSize(T);
    for (i = 1; i <= getSize(T); i++) {
        T1.wadah[i] = T.wadah[getSize(T) - i + 1];
    }
    return T1;
}

/* procedure inverseTable(input/output T:Tabel)
	{I.S.: T terdefinisi}
	{F.S.: elemen dalam T.wadah memiliki isi berkabalikan dengan isi tabel semula}
	{Proses: membalik isi elemen pada tabel T}*/
void inverseTable(Tabel *T){
    /* Kamus Lokal */
    int i;
    char temp;
    int N;

    /* Algoritma */
    N = getSize(*T);
    for (i = 1; i <= N / 2; i++) {
        temp = (*T).wadah[i];
        (*T).wadah[i] = (*T).wadah[N - i + 1];
        (*T).wadah[N - i + 1]= temp;
    }
}

/*************************OPERASI PENGURUTAN*************************/
/* procedure SortAsc ( input/output T:Tabel)
	{I.S.: T terdefinisi}
	{F.S.: elemen dalam T.wadah terurut dari huruf abjad awal ke akhir}
	{Proses: mengurutkan elemen dalam T.wadah dari huruf abjad awal ke akhir}*/
void sortAsc(Tabel *T){
    /* Kamus Lokal */
    int i, j;
    char temp; 

    /* Algoritma */
    temp = ' ';
    for (i = 1; i < getSize(*T); i++) {
        for (j = i + 1; j <= getSize(*T); j++) {
            if ((*T).wadah[i] > (*T).wadah[j]) {
                temp = (*T).wadah[i];
                (*T).wadah[i] = (*T).wadah[j];
                (*T).wadah[j] = temp;
            }
        }
    }
}

/* procedure SortDesc ( input/output T:Tabel)
	{I.S.: T terdefinisi}
	{F.S.: elemen dalam T.wadah terurut dari huruf abjad akhir ke awal}
	{Proses: mengurutkan elemen dalam T.wadah dari huruf abjad akhir ke awal}*/
void sortDesc(Tabel *T){
    /* Kamus Lokal */
    int i, j;
    char temp; 

    /* Algoritma */
    temp = ' ';
    for (i = 1; i < getSize(*T); i++) {
        for (j = i + 1; j <= getSize(*T); j++) {
            if ((*T).wadah[i] < (*T).wadah[j]) {
                temp = (*T).wadah[i];
                (*T).wadah[i] = (*T).wadah[j];
                (*T).wadah[j] = temp;
            }
        }
    }
}
#endif