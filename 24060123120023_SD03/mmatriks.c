/* Program   : mmatriks.c */
/* Deskripsi : driver ADT matriks integer */
/* NIM/Nama  : 24060123120023/Nadia Syifa Khairunnisa*/
/* Tanggal   : 17 September 2025*/
/***********************************/

#include <stdio.h>
#include "matriks.c"
#include "boolean.h"

int main() {
	/*kamus*/
	Matriks M1, M2, M3, M4, M5, M6, M7;
	int byk, row, col;

	/*algoritma*/
	initMatriks(&M1);
	initMatriks(&M2);
	initMatriks(&M3);
	initMatriks(&M4);
	initMatriks(&M5);
	initMatriks(&M6);
	initMatriks(&M7);

	//Selektor
	printf("Baris Matriks M1 yang terisi = %d\n", getNBaris(M1));
	printf("Kolom Matriks M1 yang terisi = %d\n", getNKolom(M1));

	//Predikat
	printf("Apakah Matriks M1 kosong? %s\n", isEmptyMatriks(M1)? "true" : "false");
	printf("Apakah Matriks M1 penuh? %s\n", isFullMatriks(M1)? "true" : "false");

	M1.nbaris = 5;
	M1.nkolom = 5;
	//addX
	addX(&M1, 8, 1, 1);
	addX(&M1, 3, 2, 1);
	addX(&M1, 4, 3, 1);
	addX(&M1, 5, 4, 1);
	printf("Isi Matriks M1 setelah ada penambahan elemen : \n");
	printMatriks(M1);

	//delX
	delX(&M1, 3);
	printf("Isi Matriks M1 setelah elemen 3 dihapus : \n");
	viewMatriks(M1);

	//isiMatriksRandom
	isiMatriksRandom(&M2, 5, 10);
	printf("Isi Matriks M2 dengan Bilangan Random : \n");
	printMatriks(M2);

	//isiMatriksIdentitas
	isiMatriksIdentitas(&M3, 6);
	printf("Isi Matriks M3 dengan Matriks Identitas : \n");
	printMatriks(M3);

	//populateMatriks
	populateMatriks(&M1, 1, 5);
	printf("Isi Matriks M1 setelah ada inputan keyboard : \n");
	printMatriks(M1);

	//viewMatriks
	printf("Elemen yang terisi pada Matriks M3 : \n"); 
	viewMatriks(M3);

	M4.nbaris = 2;
	M4.nkolom = 2;
	addX(&M4, 7, 1, 1);
	addX(&M4, 2, 1, 2);
	addX(&M4, 4, 2, 1);
	addX(&M4, 5, 2, 2);
	printf("Isi Matriks M4 : \n");
	viewMatriks(M4);

	M5.nbaris = 2;
	M5.nkolom = 2;
	addX(&M5, 4, 1, 1);
	addX(&M5, 1, 1, 2);
	addX(&M5, 2, 2, 1);
	addX(&M5, 3, 2, 2);
	printf("Isi Matriks M5 : \n");
	viewMatriks(M5);

	//addMatriks
	printf("Hasil M4 + M5: \n");
	M6 = addMatriks(M4, M5);
	viewMatriks(M6);

	//subMatriks
	printf("Hasil M4 - M5: \n");
	M6 = subMatriks(M4, M5);
	viewMatriks(M6);

	//kaliMatriks
	printf("Hasil kali M4 & M5: \n");
	M6 = kaliMatriks(M4, M5);
	viewMatriks(M6);

	//kaliSkalarMatriks
	printf("Hasil kali skalar M4 dengan 2: \n");
	M6 = kaliSkalarMatriks(M4, 2);
	viewMatriks(M6);

	//transposeMatriks
	printf("Hasil transpose matriks M5: \n");
	transposeMatriks(&M5);
	viewMatriks(M5);

	//getTransposeMatriks
	printf("Hasil transpose matriks M5: \n");
	M6 = getTransposeMatriks(M5);
	viewMatriks(M6);

	//addPadding
	printf("Hasil matriks M4 setelah ditambah padding: \n");
	M6 = addPadding(M4, 1);
	viewMatriks(M6);

	//maxPooling
	printf("MaxPooling M4: \n");
	M6 = maxPooling(M4, 2);
	viewMatriks(M6);

	//avgPooling
	printf("AvgPooling M4: \n");
	M6 = avgPooling(M4, 2);
	viewMatriks(M6);

	M7.nbaris = 2;
	M7.nkolom = 2;
	addX(&M7, 1, 1, 1);
	addX(&M7, 0, 1, 2);
	addX(&M7, 0, 2, 1);
	addX(&M7, -1, 2, 2);

	//conv
	printf("Hasil konvolusi matriks M4 dengan sebuah kernel: \n");
	M6 = conv(M4, M7);
	viewMatriks(M6);

	//searchX
	searchX(M4, 4, &row, &col);
	printf("Elemen 4 pada matriks M4 ditemukan pada pada cell [%d][%d] \n", row, col);
	//countX
	byk = countX(M6, 2);
	printf("Banyak Elemen 2 pada Matriks M6 = %d", byk);


	
	return 0;
}
