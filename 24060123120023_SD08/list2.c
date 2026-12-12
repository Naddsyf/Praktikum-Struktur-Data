/* File : List2.c */
/* Deskripsi : realisasi body ADT list berkait SIRKULAR dengan representasi fisik pointer */
/* NIM & Nama : 24060123120023 & Nadia Syifa Khairunnisa */
/* Tanggal : 12 November 2025 */
#include <stdio.h>
#include <stdlib.h>
#include "list2.h" 

/* Function Alokasi(E:infotype)->address
{mengembalikan alamat elemen E} */
address Alokasi(infotype E) {
    //kamus lokal
    address P;
    //algoritma 
    P = (address) malloc(sizeof(Elm)); //casting
    if (P != NIL ) {
        info(P) = E;
        next(P) = NIL;
    }
    return P;
}

/* procedure Dealokasi (input/output P:address) */ 
/* {I.S. P terdefinisi 
    F.S. P dikembalikan ke sistem  
	Proses: Melakukan pengembalian address P} */
void Dealokasi (address *P){
	//Kamus Lokal

	//Algoritma
	if ((*P) != NIL) {
		next(*P) = NIL;
	}
	free(*P);
	(*P) = NIL;
}

/********** PEMBUATAN LIST KOSONG ***********/
/* Procedure CreateList(output L:List2)
   {I.S.: - ; F.S.: L list kosong} 
   {proses: membuat list kosong}*/
void CreateList (List2 *L){
    //Kamus Lokal

    //Algoritma
    First(*L) = NIL;
}

/****************** TEST KONDISI LIST ******************/
/* function IsEmptyList(L:List2) --> boolean 
   {mengembalikan true bila list L kosong} */
boolean IsEmptyList (List2 L){
    //Kamus Lokal

    //Algoritma
    return First(L) == NIL;
}

/* function IsOneElm(L:List2) --> boolean 
   {mengembalikan true bila list L hanya punya satu elemen} */
boolean IsOneElm (List2 L){
	//Kamus Lokal

	//Algoritma
	return First(L) != NIL && next(First(L)) == First(L);
}

/*********** PENELUSURAN ***********/
/*procedure PrintList(input L:List2)
{I.S. L terdefinisi; F.S. :-}
{ menampilkan info semua elemen list L} */
void PrintList(List2 L){
	//Kamus Lokal
	address P;

	//Algoritma
	P = First(L);
	if (P != NIL) {
		do {
			printf("%c\t",info(P));
			P = next(P);
		} while (P != First(L));	
	}
	else {
		printf("\nList Kosong");
	}
}

/*function NbElm(L:List2) --> integer
{ menghitung banyaknya elemen list L} */
int NbElm(List2 L){
	//Kamus Lokal
	address P;
	int banyak;

	//ALgoritma
	P = First(L);
	banyak = 0;
	if (P != NIL) {
		do {
			banyak++;
			P = next(P);
		} while (P != First(L));
	}
	return banyak;
}

/******* PENAMBAHAN ELEMEN LIST ********/
/* Procedure InsertVFirst(input/output L:List2, input V:infotype )
{ I.S. List L mungkin kosong, V terdefinisi }
{ F.S. L tetap, atau bertambah elemen pertama berinfo V }
{ Proses: Insert sebuah elemen beralamat P dengan Info(P)=V sebagai elemen pertama list linier L yg mungkin kosong } */
void InsertVFirst(List2 *L, infotype V ){
	//Kamus Lokal
	address P, Q;

	//Algoritma
	P = Alokasi(V);
	if (P != NIL) {
		if (First(*L) == NIL) {
			First(*L) = P;
			next(P) = P;
		}
		else {
			Q = First(*L);
			while (next(Q) != First(*L)){
				Q = next(Q);
			}
			next(Q) = P;
			next(P) = First(*L);
			First(*L) = P;
		}
	}
    else {
        printf("Tidak berhasil mendapatkan alamat untuk %c\n", V);
    }
}

/*Procedure InsertVLast(input/output L:List2, input V:infotype )
{ I.S. List L mungkin kosong, V terdefinisi }
{ F.S. L tetap, atau bertambah elemen terakhir berinfo V, next(P)=First(L)}
{ Proses: Insert sebuah elemen beralamat P dengan Info(P)=V sebagai elemen akhir list linier L yg mungkin kosong }*/
void InsertVLast(List2 *L, infotype V ){
	//Kamus Lokal
	address P, Q;

	//Algoritma
	P = Alokasi(V);
	if (P != NIL) {
		if (First(*L) == NIL) {
			First(*L) = P;
			next(P) = P;
		}
		else {
			Q = First(*L);
			while (next(Q) != First(*L)){
				Q = next(Q);
			}
			next(Q) = P;
			next(P) = First(*L);
		}
	}
    else {
        printf("Tidak berhasil mendapatkan alamat untuk %c\n", V);
    }
}

/******* PENGHAPUSAN ELEMEN ********/
/*Procedure DeleteVFirst(input/output L:List2, output V:infotype )
{ I.S. List L terdefinisi }
{ F.S. Elemen pertama list L dihapus dan didealokasi. Nilai penghapusan disimpan dalam V. Default V='#'.
List mungkin menjadi kosong. Jika tidak kosong, elemen pertama list yang baru adalah elemen sesudah elemen pertama yang lama. } */
void DeleteVFirst(List2 *L, infotype *V){
    //Kamus Lokal
    address P, Q;

    //Algoritma
    P = First(*L);
    if (P == NIL) {
		*V = '#';
	}
    else { 
        *V = info(P);
        if (IsOneElm (*L)) {
			Dealokasi(&P);
            First(*L) = NIL;
		}
        else {
            do {
                P = next(P);
            } while (next(P) != First(*L));
			Q = First(*L); 
            next(P) = next(Q);
            First(*L) = next(Q); 
            Dealokasi(&Q);
        }    
    }
}

/*Procedure DeleteVLast(input/output L:List2, output V:infotype )
{ I.S. List L terdefinisi }
{ F.S. Elemen terakhir list L dihapus dan didealokasi. Nilai penghapusan disimpan dalam V. Default V='#'.
List mungkin menjadi kosong. Jika tidak kosong, elemen terakhir list yang baru adalah elemen sebelum elemen terakhir yang lama. }*/
void DeleteVLast(List2 *L, infotype *V){
    //Kamus Lokal
    address P, Prec;

    //Algoritma
    P = First(*L);
    if (P == NIL) {
		*V = '#';
	}
    else {
        if (!IsOneElm(*L)) {
            do {
                Prec = P;
                P = next(P);
            } while (next(P) != First(*L));
            *V = info(P);
            Dealokasi(&P);
            next(Prec) = First(*L);
        }
        else {
            *V = info(P);
            Dealokasi(&P);
            First(*L) = NIL;
        }
    }
}

/*Procedure DeleteX(input/output L:List2, input X:infotype)
{ I.S. List L tidak kosong }
{ F.S. Elemen bernilai X dihapus, dan didealokasi. 
List mungkin menjadi kosong. }*/
void DeleteX(List2 *L, infotype X){
    //Kamus Lokal
    address P, Prec;
    infotype A;

    //Algoritma
    P = First(*L);
    if (P != NIL) {
        if (info(P) == X) {
            DeleteVFirst(L, &A);
        }
        else {
            while (next(P) != First(*L) && info(P) != X) {
                Prec = P;
                P = next(P);
            }
            if (info(P) == X){
                next(Prec) = next(P);
                Dealokasi(&P);
            }  
        }
    }
    else {
        printf("List kosong\n");
    }
}

/*** PENCARIAN ***/
/*Procedure SearchX(input L:List2, input X:infotype, output A:address )
{ I.S. L, X terdefinisi }
{ F.S. A berisi alamat elemen yang nilainya X.
Mencari apakah ada elemen list dengan info(P)= X. Jika ada, mengisi A dengan address elemen tersebut. Jika tidak ada, A=Nil }*/
void SearchX(List2 L, infotype X, address *A){
	//Kamus Lokal
	address P;

	//Algoritma
	P = First(L);
	(*A) = NIL;
	if ( P == NIL) {
		printf("\nList Kosong");
	}
	else {
		while (next(P) != First(L) && info(P) != X){
			P = next(P);
		}
		if (info(P) == X){
			(*A) = P;
		}
	}
}

/*** MANIPULASI ELEMEN LIST ***/
/*Procedure UpdateX(input/output L:List2, input X:infotype, input Y:infotype)
{ I.S. L, X, Y terdefinisi }
{ F.S. L tetap, atau elemen bernilai X berubah menjadi Y.
Mengganti elemen bernilai X menjadi bernilai Y}*/
void UpdateX(List2 *L, infotype X, infotype Y) {
    //Kamus Lokal
    address P;

    //Algoritma
    SearchX(*L, X, &P);
    if (P != NIL) {
        info(P) = Y;
    }
}

/*Procedure Invers(input/output L:List2)
{ I.S. L terdefinisi }
{ F.S. urutan posisi elemen terbalik, 
misal {'A','B','C'} menjadi {'C','B','A'} }*/
void Invers(List2 *L) {
	//Kamus Lokal
	address P;
	List2 L1;
    infotype V;

	//Algoritma
	CreateList(&L1);
	P = First(*L);
	if ( P == NIL){
		printf("\nList Kosong");
	}
	else{
		do
		{
			InsertVFirst(&L1,info(P));
			P = next(P);
		} while ( P != First(*L));
	}
    while (!IsEmptyList(*L)) {
        DeleteVFirst(L, &V); 
    }
	(*L) = L1;
}

/*********** SOAL TAMBAHAN, DIKERJAKAN BILA LUANG *****************/

/*function CountX(L:List2, X:infotype) -> integer */
/*{ mengembalikan banyaknya kemunculan X dalam list L}*/
int CountX(List2 L, infotype X){
    //Kamus Lokal
    address P;
    int Count;

    //Algoritma
    Count = 0;
    P = First(L);
    if (P != NIL) {
        do {
            if (info(P) == X) {
                Count++;
            }
            P = next(P);
        } while (P != First(L));
    }
    return Count;
}

/*function FrekuensiX(L:List2, X:infotype) -> real */
/*{ mengembalikan rasio kemunculan X dibandingkan ukuran list L }*/
float FrekuensiX(List2 L, infotype X){
    //Kamus Lokal

    //Algoritma
    if (IsEmptyList(L)) {
        return 0.0;      
    }
    else {
        return (float)CountX(L, X) / NbElm(L);
    }
}

/*function CountVocal(L:List2) -> integer */
/*{ mengembalikan banyaknya kemunculan huruf vokal dalam list L}*/
int CountVocal(List2 L){
    //Kamus Lokal
    address P;
    int Count;

    //Algoritma
    Count = 0;
    P = First(L);
    if (P != NIL) {
        do {
            if (info(P) == 'A' || info(P) == 'I' || info(P) == 'U' || info(P) == 'E' || info(P) == 'O'|| 
                info(P) == 'a' || info(P) == 'i' || info(P) == 'u' || info(P) == 'e' || info(P) == 'o') {
                Count++;
            }
            P = next(P);
        } while (P != First(L));
    }
    return Count;
}

/*function CountNG(L:List2) -> integer */
/*{ mengembalikan banyaknya huruf N yang langsung diikuti huruf G dalam list L}*/
int CountNG(List2 L){
    //Kamus Lokal
    address P;
    int Count;

    //Algoritma
    Count = 0;
    if (NbElm(L) > 1) { 
        P = First(L);
        do {
            if (info(P) == 'N' && info(next(P)) == 'G') {
                Count++;
            }
            P = next(P);
        } while (P != First(L));
    }
    return Count;
}

/*Procedure InsertVAfterX(input/output L:List2, input X:infotype, input V:infotype )
{ I.S. List L mungkin kosong }
{ F.S. P dialokasi, Info(P)=V }
{ Insert sebuah elemen beralamat P dengan Info(P)=V sebagai elemen dengan posisi setelah elemen bernilai X }*/
void InsertVAfterX(List2 *L, infotype X, infotype V){
    //Kamus Lokal
    address P, Q; 

    //Algoritma
    P = First(*L);
    if (P != NIL) {
        while (next(P) != First(*L) && info(P) != X) {
            P = next(P);
        }
        if (info(P) == X) {
            Q = Alokasi(V);
            if (Q != NIL) { 
                next(Q) = next(P);
                next(P) = Q;
            }
        }
    }
    else {
        printf("List kosong\n");
    }
}

/*Procedure InsertVBeforeX(input/output L:List2, input X:infotype, input V:infotype )
{ I.S. List L mungkin kosong }
{ F.S. P dialokasi, Info(P)=V }
{ Insert sebuah elemen beralamat P dengan Info(P)=V sebagai elemen dengan posisi sebelum elemen bernilai X }*/
void InsertVBeforeX(List2 *L, infotype X, infotype V) {
    // Kamus Lokal
    address P, Prev, O;

    // Algoritma
    SearchX(*L, X, &P);
    if (P != NIL) {  
        O = Alokasi(V);
        if (O != NIL) {
            Prev = First(*L);
            while (next(Prev) != P) {
                Prev = next(Prev);
            }
            if (P == First(*L)) {
                First(*L) = O;
            }
            next(Prev) = O;
            next(O) = P;
        }
    }
}

/*Procedure DeleteVAfterX(input/output L:List2, input X:infotype, output V:infotype )
{ I.S. List L tidak kosong }
{ F.S. Elemen setelah X dihapus, dan didealokasi. Hasil penghapusan disimpan nilainya dalam V.
List mungkin menjadi kosong. }*/
void DeleteVAfterX(List2 *L, infotype X, infotype *V) {
    // Kamus Lokal
    address P, Q, R;

    // Algoritma
    *V = '#'; //asumsi

    /* List kosong */
    SearchX(*L, X, &P);
    if (P != NIL) {
        Q = next(P);

        if (Q == P) {
            *V = info(P);
            Dealokasi(&P);
            First(*L) = NIL;
        }
        else {
            *V = info(Q);
            R = next(Q);
            if (Q == First(*L)) { //P di elemen akhir
                First(*L) = R;
            }

            next(P) = R;
            Dealokasi(&Q);
        }
    }
}

/*Procedure DeleteVBeforeX(input/output L:List2, input X:infotype, output V:infotype )
{ I.S. List L tidak kosong }
{ F.S. Elemen sebelum X dihapus, dan didealokasi. Hasil penghapusan disimpan nilainya dalam V.
List mungkin menjadi kosong. }*/
void DeleteVBeforeX(List2 *L, infotype X, infotype *V){
    // Kamus Lokal
    address P, Q, Prec;

    // Algoritma
    *V = '#';
    SearchX(*L, X, &P);
    if (P != NIL) {
        if (next(P) == P) {
            *V = info(P);
            Dealokasi(&P);
            First(*L) = NIL;
        }
        else {
            Q = First(*L);
            Prec = Q;

            while (next(Q) != P) {
                Prec = Q;
                Q = next(Q);
            }
            *V = info(Q);
            if (Q == First(*L)) { //P elemen kedua
                First(*L) = next(Q);
            }
            next(Prec) = P;  
            Dealokasi(&Q);
        }
    }
}

/*Procedure DeleteAllX(input/output L:List2, input X:infotype)
{ I.S. List L tidak kosong }
{ F.S. Semua elemen bernilai X dihapus, dan didealokasi. 
List mungkin menjadi kosong. }*/
void DeleteAllX(List2 *L, infotype X) {
    //Kamus Lokal
    address P;

    //Algoritma 
    SearchX(*L,X,&P);
    while (P != NIL) { 
        DeleteX(L,X);
        SearchX(*L,X,&P);
    }
}

/*Procedure SearchAllX(input L:List2, input X:infotype)
{ I.S. L, X terdefinisi }
{ F.S. -
Proses: menampilkan posisi-posisi kemunculan elemen X dalam list L }*/
/*misal L=['M','A','N','D','A'], SearchAllX(L,'A') menampilkan angka 2,5 */
/*misal L=['M','A','N','D','A'], SearchAllX(L,'J') menampilkan angka 0 */
void SearchAllX(List2 L, infotype X) {
    //Kamus Lokal
    address P;
    int i; 

    //Algoritma
    printf("\nPosisi : ");
    i = 0;
    P = First(L);
    if (P != NIL) {
        do {
            i++;
            if (info(P) == X) {
                printf("%d ", i);
            }
            P = next(P);
        } while (P != First(L));
    }
}

/*function MaxMember(L:List2) -> integer */
/*{ mengembalikan banyaknya huruf yang paling banyak muncul di list L}*/
int MaxMember(List2 L){
    //Kamus Lokal
    address P;
    int Max, count;
    
    //Algoritma
    Max = 0;
    P = First(L);
    if (P != NIL) {
        do {
            count = CountX(L,info(P));
            if (count > Max) {
                Max = count;
            }
            P = next(P);
        } while (P != First(L));
    }
    return Max;
}

/*function Modus(L:List2) -> character */
/*{ mengembalikan huruf yang paling banyak muncul dalam list L}*/
char Modus(List2 L){
	//Kamus Lokal
	address P;
	int now, Max;
	infotype X;

	//Algoritma
	P = First(L);
	Max = 0;
	X = '#'; //asumsi jika tidak ada Modus
	if (P != NIL){
		do{
			now = CountX(L,info(P));
			if (now > Max) {
				Max = now;
				X = info(P);
			}
			P = next(P);
		} while (P != First(L));
	}
	return X;
}

/*OPERASI BANYAK LIST*/
/*Procedure ConcatList(input L1:List2, input L2:List2, output L:List2)
{I.S.: L1,L2 terdefinisi ; 
 F.S.: L gabungan L1 dan L2}*/
void ConcatList(List2 L1, List2 L2, List2 *L){
    //Kamus Lokal
    address P;

    //Algoritma
    CreateList(L);
    P = First(L1);
    if (P != NIL) {
        do {
            InsertVLast(L,info(P));
            P = next(P);
        } while (P != First(L1));
    }

    P = First(L2);
    if (P != NIL) {
        do {
            InsertVLast(L,info(P));
            P = next(P);
        } while (P != First(L2));
    }
} 

/*Procedure SplitList(input L:List2, output L1:List2, output L2:List2)
{I.S.: L terdefinisi ; 
 F.S.: L1, L2 hasil pemecahan L}*/
void SplitList(List2 L, List2 *L1, List2 *L2) {
    //Kamus Lokal
    address P;
    int bagi, i;
   
    //Algoritma
    CreateList(L1);
    CreateList(L2);
    P = First(L);
    if (P != NIL) {
        bagi = NbElm(L)/2; 
        for(i = 1; i <= NbElm(L); i++){
		    if (i <= bagi) {
			    InsertVLast(L1,info(P));
		    }
		    else {
			    InsertVLast(L2,info(P));
		    }
		    P = next(P);
	    }
    }
}

/*Procedure CopyList(input L1:List2, output L2:List2)
{I.S.: L1 terdefinisi;  
 F.S.: L2 menjadi salinan L1}*/
void CopyList(List2 L1, List2 *L2){
    //kamus Lokal
    address P;

    //Algoritma
    CreateList(L2);
    P = First(L1);
    if (P != NIL) {
        do {
            InsertVLast(L2,info(P));
            P = next(P);
        } while(P != First(L1));
    }
}