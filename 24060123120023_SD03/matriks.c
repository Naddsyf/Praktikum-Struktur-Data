/* Program   : matriks.c */
/* Deskripsi : file BODY modul matriks integer */
/* NIM/Nama  : 24060123120023/Nadia Syifa Khairunnisa*/
/* Tanggal   : 17 September 2025*/
/***********************************/

#include <stdio.h>
#include "matriks.h" 
#include "boolean.h"
#include <stdlib.h>
#include <time.h>

/* KONSTRUKTOR */		
/* procedure initMatriks(output M: Matriks)
	{I.S.: - }
	{F.S.: Matriks M terdefinisi}
	{Proses mengisi elemen cell dengan -999, nbaris 0, nkolom 0} */
void initMatriks(Matriks *M){
    /* Kamus Lokal */
    int i,j; 

    /* Algoritma */
    for (i=1; i<=10; i++ ) {
        for (j = 1; j <= 10; j++) {
            (*M).cell[i][j] = -999;
        }
    }
    (*M).nbaris = 0;
    (*M).nkolom = 0;
}

/* SELEKTOR */
/* function getNBaris(M: Matriks) -> integer
	{mengembalikan banyak baris matriks M yang terisi } */
int getNBaris(Matriks M){
    /* Kamus Lokal */

    /* Algoritma */
    return M.nbaris;
}

/* function getNKolom(M: Matriks) -> integer
	{mengembalikan banyak kolom matriks M yang terisi } */
int getNKolom(Matriks M){
    /* Kamus Lokal */

    /* Algoritma */
    return M.nkolom;
}

/* PREDIKAT */
/* function isEmptyMatriks(M: Matriks) -> boolean
	{mengembalikan True jika matriks M kosong } */
boolean isEmptyMatriks(Matriks M){
    /* Kamus Lokal */

    /* Algoritma */
    return getNBaris(M)==0 && getNKolom(M)==0;
}

/* function isFullMatriks(M: Matriks) -> boolean
	{mengembalikan True jika matriks M penuh } */
boolean isFullMatriks(Matriks M){
    /* Kamus Lokal */

    /* Algoritma */
    return getNBaris(M)==10 && getNKolom(M)==10;
}

/* MUTATOR */
/* procedure addX (input/output M:Matriks, input X:integer, row:integer, col:integer)
	{I.S.: M terdefinisi, X terdefinisi }
	{F.S.: isi M.cell bertambah 1 elemen pada baris ke-row dan kolom ke-col jika belum penuh}
	{Proses: mengisi elemen M.cell dengan nilai X} */
void addX (Matriks *M, int X, int row, int col){
    /* Kamus Lokal */

    /* Algoritma */
	if (row>=1 && row<=getNBaris(*M) && col>=1 && col<=getNKolom(*M)) {
		(*M).cell[row][col] = X;
	}
}

/* procedure delX (input/output M:Matriks, input X:integer )
	{I.S.: M terdefinisi, X terdefinisi}
	{F.S.: elemen M.cell berkurang 1}
	{Proses: menghapus 1 elemen bernilai X dari M.cell*/
void delX (Matriks *M, int X){
	/* Kamus Lokal */
	int i,j;

	/* Algoritma */
	if(!isEmptyMatriks(*M)){
		for (i=1; i<=getNBaris(*M); i++) {
			for (j=1; j<=getNKolom(*M); j++) {
				if ((*M).cell[i][j] == X) {
					(*M).cell[i][j] = -999;
					return;
				}
			}
		}
	}
}

/* procedure isiMatriksRandom(input/output M: Matriks, input x: integer, input y: integer)
	{I.S.: M terdefinisi}
	{F.S.: M terisi dengan bilangan random sejumlah x baris dan y kolom, nbaris=x, nkolom=y}
	{proses: mengisi matriks dengan bilangan integer random dengan jumlah baris x dan kolom y} */
void isiMatriksRandom(Matriks *M, int x, int y){
	/* Kamus Lokal */
	int i,j;

	/* Algoritma */
	if (x>=1 && x<=10 && y>=1 && y<=10) {
		(*M).nbaris = x;
		(*M).nkolom = y;
		for (i=1; i<=x; i++) {
			for (j=1; j<=y; j++) {
				(*M).cell[i][j] = rand() % 10;
			}
		}
	}
}

/* procedure isiMatriksIdentitas(input/output M: Matriks, input n: integer)
	{I.S.: M terdefinisi}
	{F.S.: M terisi dengan matriks identitas berukuran n x n, nbaris=nkolom=n}
	{proses: mengisi matriks dengan matriks identitas berukuran n x n} */
void isiMatriksIdentitas(Matriks *M, int n){
	/* Kamus Lokal */
	int i,j;

	/* Algoritma */
	if (n>=1 && n<=10) {
		(*M).nbaris = n;
		(*M).nkolom = n;
		for (i=1; i<=n; i++) {
			for (j=1; j<= n; j++) {
				if (i == j) {
					(*M).cell[i][j] = 1;
			 	}
			 	else {
					(*M).cell[i][j] = 0;
			 	}
			}
		}
	}
}

/* OPERASI BACA/TULIS */
/* procedure populateMatriks(input/output M: Matriks, input x: integer, input y: integer)
{I.S.: M terdefinisi}
{F.S.: M terisi dengan inputan dari keybord sejumlah x baris dan y kolom, nbaris=x, nkolom=y}
{proses: mengisi matriks dengan meminta inputan dari keyboard dengan jumlah baris x dan kolom y} */
void populateMatriks(Matriks *M, int x, int y){
	/* Kamus Lokal */
	int i, j, n; 

	/* Algoritma */
	if (x>=1 && x<=10 && y>=1 && y<=10) {
		(*M).nbaris = x;
		(*M).nkolom = y;
		for (i=1; i<=x; i++) {
			for (j=1; j<=y; j++) {
				printf("Masukkan Elemen untuk cell [%d][%d]: ", i, j);
				scanf("%d", &n);
				(*M).cell[i][j] = n;
			}
		}
	}
}

/* procedure printMatriks(input M:Matriks)
	{I.S.: M terdefinisi}
	{F.S.: -}
	{Proses: menampilkan semua elemen M.cell ke layar} */
void printMatriks(Matriks M){
	/* Kamus Lokal */
	int i,j;

	/* Algoritma */
	for (i=1; i<=10; i++) {
		printf("|");
		for (j=1; j<=10; j++) {
			printf(" %d ", M.cell[i][j]);
		}
		printf("|\n");
	}
	printf("\n");
}

/* procedure viewMatriks (input M:Matriks)
	{I.S.: M terdefinisi}
	{F.S.: -}
	{Proses: menampilkan elemen M.cell yang terisi ke layar} */
void viewMatriks (Matriks M){
	/* Kamus Lokal */
	int i, j;

	/* Algoritma */
	for (i=1; i<=getNBaris(M); i++) {
		printf("|");
		for (j=1; j<=getNKolom(M); j++) {
			printf(" %d ", M.cell[i][j]);
		}
		printf("|\n");
	}
	printf("\n");
}

/* OPERASI ARITMATIKA */
/* function addMatriks(M1,M2: Matriks) -> Matriks
{mengembalikan hasil penjumlahan matriks M1 dengan M2} */
Matriks addMatriks(Matriks M1, Matriks M2){
	/* Kamus Lokal */
	int i,j;
	Matriks MHasil;

	/* Algoritma */
	initMatriks(&MHasil);
	if (getNBaris(M1) == getNBaris(M2) && getNKolom(M1) == getNKolom(M2)) {
		MHasil.nbaris = getNBaris(M1);
		MHasil.nkolom = getNKolom(M1);
		for (i=1; i<=getNBaris(M1); i++) {
			for (j=1; j<=getNKolom(M1); j++) {
				MHasil.cell[i][j] = M1.cell[i][j] + M2.cell[i][j];
			}
		}
	}
	return MHasil;
}

/* function subMatriks(M1,M2: Matriks) -> Matriks
{mengembalikan hasil pengurangan antara matriks M1 dengan M2} */
Matriks subMatriks(Matriks M1, Matriks M2){
	/* Kamus Lokal */
	int i,j;
	Matriks MHasil;

	/* Algoritma */
	initMatriks(&MHasil);
	if (getNBaris(M1) == getNBaris(M2) && getNKolom(M1) == getNKolom(M2)) {
		MHasil.nbaris = getNBaris(M1);
		MHasil.nkolom = getNKolom(M1);
		for (i=1; i<=getNBaris(M1); i++) {
			for (j=1; j<=getNKolom(M1); j++) {
				MHasil.cell[i][j] = M1.cell[i][j] - M2.cell[i][j];
			}
		}
	}
	return MHasil;
}

/* function kaliMatriks(M1,M2: Matriks) -> Matriks
{mengembalikan hasil perkalian antara matriks M1 dengan M2} */
Matriks kaliMatriks(Matriks M1, Matriks M2){
	/* Kamus Lokal */
	int i,j,k;
	Matriks MHasil;

	/* Algoritma */
	initMatriks(&MHasil);
	if (getNKolom(M1) == getNBaris(M2)) {
		MHasil.nbaris = getNBaris(M1);
		MHasil.nkolom = getNKolom(M2);
		for (i=1; i<=getNBaris(MHasil); i++) {
			for (j=1; j<=getNKolom(MHasil); j++) {
				MHasil.cell[i][j] = 0;
				for (k=1; k<=getNKolom(M1); k++) {
					MHasil.cell[i][j] +=  M1.cell[i][k] * M2.cell[k][j]; 
				}
			}
		}
	}
	return MHasil;
}

/* function kaliSkalarMatriks(M: Matriks, x: integer) -> Matriks
{mengembalikan perkalian antara matriks M dengan nilai skalar x} */
Matriks kaliSkalarMatriks(Matriks M1, int x){
	/* Kamus Lokal */
	int i,j;
	Matriks MHasil;

	/* Algoritma */
	initMatriks(&MHasil);
	MHasil.nbaris = getNBaris(M1);
	MHasil.nkolom = getNKolom(M1);
	for (i=1; i<=getNBaris(M1); i++) {
		for (j=1; j<=getNKolom(M1); j++) {
			MHasil.cell[i][j] = M1.cell[i][j] * x;
		}
	}
	return MHasil;
}

/* OPERASI LAINNYA */
/* procedure transposeMatriks(input/output M: Matriks)
	{I.S.: M terdefinisi}
	{F.S.: Matriks M sudah ditukar susunan baris dan kolomnya (Transpose)}
	{proses: mengubah susunan cell matriks, M.cell[i,j] menjadi M.cell[j,i]} */
void transposeMatriks(Matriks *M){
	/* Kamus Lokal */
	int i,j;
	Matriks MTemp;

	/* Algoritma */
	initMatriks(&MTemp);
	MTemp.nbaris = getNKolom(*M);
	MTemp.nkolom = getNBaris(*M);
	for (i=1; i<=getNBaris(*M); i++) {
		for (j=1; j<=getNKolom(*M); j++) {
			MTemp.cell[j][i] = (*M).cell[i][j];
		}
	}
	(*M) = MTemp;
}

/* function getTransposeMatriks(M: Matriks)
	{menghasilkan sebuah matriks yang merupakan hasil transpose dari matriks M} */
Matriks getTransposeMatriks(Matriks M){
	/* Kamus Lokal */
	int i,j;
	Matriks MHasil;

	/* Algoritma */
	initMatriks(&MHasil);
	MHasil.nbaris = getNKolom(M);
	MHasil.nkolom = getNBaris(M);
	for (i=1; i<=getNBaris(M); i++) {
		for (j=1; j<=getNKolom(M); j++) {
			MHasil.cell[j][i] = M.cell[i][j];
		}
	}
	return MHasil;
}

/* function addPadding(M: Matriks, input n:integer)
	{menghasilkan matriks baru dari M yang ditambahkan padding 0 sesuai dengan ukuran padding n */
Matriks addPadding(Matriks M, int n){
	/* Kamus Lokal */
	int i,j;
	Matriks MHasil;
	int newBaris,newKolom;

	/* Algoritma */
	initMatriks(&MHasil);
	newBaris = getNBaris(M) + 2 * n;
	newKolom = getNKolom(M) + 2 * n;
	if (newBaris<=10 && newKolom<=10) {
		MHasil.nbaris = newBaris;
		MHasil.nkolom = newKolom;
		for (i=1; i<=newBaris; i++) {
			for (j=1; j<=newKolom; j++) {
				MHasil.cell[i][j] = 0;
			}
		}
		for (i=1; i<=getNBaris(M); i++){
			for (j=1; j<=getNKolom(M); j++) {
				MHasil.cell[i+n][j+n] = M.cell[i][j];
			}
		}
	}
	return MHasil;
}

/* function maxPooling(M: Matriks, input size:integer)
	{menghasilkan matriks hasil max pooling matriks M dengan pool size = size  */
Matriks maxPooling(Matriks M, int size){
	/* Kamus Lokal */
	int i,j,k,l;
	Matriks MHasil;
	int MaxVal;
	int newBaris,newKolom,rowMulai,rowAkhir,colMulai,colAkhir;

	/* Algoritma */
	initMatriks(&MHasil);
	if (size>0 && getNBaris(M)>0 && getNKolom(M)>0) {
		newBaris = (getNBaris(M)+size-1) / size;
		newKolom = (getNKolom(M)+size-1) / size;
		MHasil.nbaris = newBaris;
		MHasil.nkolom = newKolom;
		for (i=1; i<=newBaris; i++) {
			rowMulai = (i-1)*size+1;
			rowAkhir = rowMulai+size-1;
			if (rowAkhir > getNBaris(M)) {
				rowAkhir = getNBaris(M);
			}

			for (j=1; j<=newKolom; j++) {
				colMulai = (j-1)*size+1;
				colAkhir = colMulai+size-1;
				if (colAkhir > getNKolom(M)) {
					colAkhir = getNKolom(M);
				}
				MaxVal = M.cell[rowMulai][colMulai];
				for (k=rowMulai; k<=rowAkhir; k++) {
					for (l=colMulai; l<=colAkhir; l++) {
						if (M.cell[k][l] > MaxVal) {
							MaxVal = M.cell[k][l];
						}
					}
				}
				MHasil.cell[i][j] = MaxVal;
			}
		}
	}
	return MHasil;
}

/* function avgPooling(M: Matriks, input size:integer)
	{menghasilkan matriks hasil average pooling matriks M dengan pool size = size  */
Matriks avgPooling(Matriks M, int size){
	/* Kamus Lokal */
	int i,j,k,l;
	Matriks MHasil;
	int sum,baris,kolom,count;
	int newBaris,newKolom,rowMulai,rowAkhir,colMulai,colAkhir;

	/* Algoritma */
	initMatriks(&MHasil);
	if (size>0 && getNBaris(M)>0 && getNKolom(M)>0) {
		newBaris = (getNBaris(M)+size-1) / size;
		newKolom = (getNKolom(M)+size-1) / size;
		MHasil.nbaris = newBaris;
		MHasil.nkolom = newKolom;
		for (i=1; i<=newBaris; i++) {
			rowMulai = (i-1)*size+1;
			rowAkhir = rowMulai+size-1;
			if (rowAkhir > getNBaris(M)) {
				rowAkhir = getNBaris(M);
			}

			for (j=1; j<=newKolom; j++) {
				colMulai = (j-1)*size+1;
				colAkhir = colMulai+size-1;
				if (colAkhir > getNKolom(M)) {
					colAkhir = getNKolom(M);
				}

				sum = 0;
				for (k=rowMulai; k<=rowAkhir; k++) {
					for (l=colMulai; l<=colAkhir; l++) {
						sum += M.cell[k][l];
					}
				}
				baris = rowAkhir-rowMulai+1;
				kolom = colAkhir-colMulai+1;
				count = baris*kolom;
				MHasil.cell[i][j] = sum/count;
			}
		}
	}
	return MHasil;
}

/* function conv(M: Matriks, K:Matriks)
	{menghasilkan matriks hasil konvolusi matriks M dengan kernel K  */
Matriks conv(Matriks M, Matriks K){
	/* Kamus Lokal */
	int i,j,k,l;
	Matriks MHasil;
	int sum;

	/* Algoritma */
	initMatriks(&MHasil);
	if (getNBaris(M) >= getNBaris(K) && getNKolom(M) >= getNKolom(K)) {
		MHasil.nbaris = getNBaris(M)-getNBaris(K)+1;
		MHasil.nkolom = getNKolom(M)-getNKolom(K)+1;
		for (i=1; i<=getNBaris(MHasil); i++) {
			for (j=1; j<=getNKolom(MHasil); j++) {
				sum = 0;
				for (k=1; k<=getNBaris(K); k++) {
					for (l=1; l<=getNKolom(K); l++) {
						sum += M.cell[i+k-1][j+l-1] * K.cell[k][l];
					}
				}
				MHasil.cell[i][j] = sum;
			}
		}
	}
	return MHasil;
}

/* OPERASI PENCARIAN*/
/* procedure searchX( input M:Matriks, input X: integer, output row: integer, output col: integer )
	{I.S.: M terdefinisi, X terdefinisi }
	{F.S.: row berisi indeks baris dan col berisi indeks kolom ketemu X di M.cell, atau -999 jika tidak ketemu}
	{Proses: mencari elemen bernilai X dalam M.cell} */
void searchX(Matriks M, int X, int *row, int *col){
	/* Kamus Lokal */
	int i,j;

	/* Algoritma */
	*row = -999;
	*col = -999;
	for (i=1; i<=getNBaris(M); i++) {
		for (j=1; j<=getNKolom(M); j++) {
			if (M.cell[i][j] == X) {
				*row = i;
				*col = j;
			}
		}
	}
}

/* function countX (M:Matriks, X: integer) -> integer
	{mengembalikan banyaknya elemen bernilai X dalam M.cell} */
int countX (Matriks M, int X){
	/* Kamus Lokal */
	int i, j, count;

	/* Algoritma */
	count = 0;
	if (!isEmptyMatriks(M)) {
		for (i=1; i<=getNBaris(M); i++) {
			for (j=1; j<=getNKolom(M); j++) {
				if (M.cell[i][j] == X) {
					count++ ;
				}
			}
		}
	}
	return count;
}
