/* Program   : tstack.c */
/* Deskripsi : file BODY modul stack karakter */
/* NIM/Nama  : 24060123120023/Nadia Syifa Khairunnisa*/
/* Tanggal   : 24/09/2025*/
/***********************************/

#include <stdio.h>
#include "tstack.h"
#include "boolean.h"
#include <string.h>

/*procedure createStack( output T: Tstack)
	{I.S.: -}
	{F.S.: T terdefinisi, semua nilai elemen T.wadah = '#' }
	{Proses: menginisialisasi T} */
void createStack (Tstack *T){
    /* Kamus Lokal */
    int i;

    /* Algoritma */
    (*T).top = 0;
    for (i=1; i<=10; i++) {
        (*T).wadah[i] = '#';
    }
}

/*function top( T: Tstack) -> integer
	{mengembalikan posisi puncak stack } */
//int top (Tstack T);
//dalam praktikum ini, fungsi dapat direalisasikan
//menjadi macro dalam bahasa C.
#define top(T) (T).top

/*function infotop( T: Tstack) -> character
	{mengembalikan nilai elemen top stack } */
//char infotop (Tstack T);
#define infotop(T) (T).wadah[(T).top]

/*function isEmptyStack( T: Tstack) -> boolean
	{mengembalikan True jika T kosong } */
boolean isEmptyStack (Tstack T){
	/* Kamus Lokal */

	/* Algoritma */
	return T.top == 0;
}

/*function isFullStack( T: Tstack) -> boolean
	{mengembalikan True jika T penuh } */
boolean isFullStack (Tstack T){
	/* Kamus Lokal */

	/* Algoritma */
	return T.top == 10;
}

/*procedure push ( input/output T:Tstack, input E: character )
	{I.S.: T,E terdefinisi}
	{F.S.: infotop tetap, atau berisi nilai E }
	{Proses: mengisi elemen top baru, bila belum penuh }*/
void push (Tstack *T, char E){
	/* Kamus Lokal */
	int i;

	/* Algoritma */
	if (!isFullStack(*T)) {
		(*T).top += 1;
		(*T).wadah[(*T).top] = E;
	}
}

/*procedure pop ( input/output T:Tstack, output X: character )
	{I.S.: T terdefinisi}
	{F.S.: X= infotop stack lama, atau '#' }
	{Proses: mengambil elemen top, bila belum kosong }*/
void pop (Tstack *T, char *X){
	/* Kamus Lokal */
	int i;

	/* Algoritma */
	if (!isEmptyStack(*T)) {
		(*X) = (*T).wadah[(*T).top];
		(*T).wadah[(*T).top] = '#';
		(*T).top-=1;
	}
}

/*procedure printStack ( input T:Tstack )
	{I.S.: T terdefinisi}
	{F.S.: -}
	{Proses: menampilkan kondisi wadah T ke layar} 
	{setiap elemen dipisah tanda titik koma } */
void printStack (Tstack T){
	/* Kamus Lokal */
	int i;

	/* Algoritma */
	printf("[");
	for (i=1; i<=10; i++) {
		printf("%c", T.wadah[i]);
		if (i < 10) {
			printf(";");
		}
	}
	printf("]");
}

/*procedure viewStack ( input T:Tstack )
	{I.S.: T terdefinisi}
	{F.S.: -}
	{Proses: menampilkan elemen tak kosong T ke layar}  
	{setiap elemen dipisah tanda titik koma } */
void viewStack (Tstack T){
	/* Kamus Lokal */
	int i;

	/* Algoritma */
	printf("[");
	for (i=1; i<=top(T); i++) {
		printf("%c", T.wadah[i]);
		if (i < T.top) {
			printf("; ");
		}
	}
	printf("]");
}

/* boolean isPalindrom(kata:String) 
   {mengembalikan true jika kata merupakan palindrom, false jika tidak},
   {asumsi panjang kata maksimum adalah 30 karakter} */
bool isPalindrom(char kata[30]){
	/* Kamus Lokal */
	Tstack SS;
	int i, P;
	char c;
	bool hasil;

	/* Algoritma */
	printf("\nMasukkan kata : ");
	scanf("%s", kata);
	P = strlen(kata);
	hasil = true;
	if (P>0) {
		createStack(&SS);
		for (i=0; i<(P/2); i++) {
			push(&SS, kata[i]);
		}
		if (P%2 == 1) {
			i++;
		}
		while (i!=P && c!=kata[i]) {
			pop(&SS, &c);
			if (c != kata[i]) {
				hasil = false;
			}
			i++;
		} 
	}
	return hasil;
}

/*procedure pushN ( input/output T:Tstack, input N: integer )
	{I.S.: T,N terdefinisi}
	{F.S.: infotop tetap, atau top=N }
	{Proses: mengisi elemen top baru N kali dari keyboard, bila belum penuh }*/
void pushN (Tstack *T, int N){
    /* Kamus Lokal */
    int i;
    char c;

    /* Algoritma */
    printf("\nMengisi elemen sebanyak %d kali : ", N);
    if (!isFullStack(*T)) {
        for (i=1; i<=N; i++) {
            scanf(" %c", &c);
            (*T).top += 1;
            (*T).wadah[(*T).top] = c;
        }
    }

}

/* kerjakan latihan aplikasi stack di file mbrowser.c */


