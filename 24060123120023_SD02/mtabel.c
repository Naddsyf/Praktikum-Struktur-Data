#include <stdio.h>
#include "tabel.c"
#include "boolean.h"
/*Deskripsi : driver ADT tabel character*/
/* NIM/Nama  : 24060123120023/Nadia Syifa Khairunnisa */
/* Tanggal   : 10 September 2025 */

int main() {
	/*kamus*/
	Tabel T1;
	Tabel T2;
	Tabel T3;
	int pos;
	char x;
	
	/*algoritma*/
	createTable(&T1);
	createTable(&T2);
	createTable(&T3);

	//getSize
	printf("Banyak elemen yg terisi di T1 = %d elemen\n", getSize(T1));

	//isEmpty
	printf("Apakah tabel T1 kosong? %s\n", isEmptyTable(T1)? "true":"false");

	//isFull
	printf("Apakah tabel T1 penuh? %s\n", isFullTable(T1)? "true" : "false");

	//addXTable
	addXTable(&T1,'I');
	addXTable(&T1,'K');
	addXTable(&T1,'N');
	addXTable(&T1,'N');
	addXTable(&T1,'G');
	addXTable(&T1,'G');
	addXTable(&T1,'F');
	addXTable(&T1,'O');
	addXTable(&T1,'O');
	printf("Tabel T1 mula2 : ");
	printTable(T1);

	//searchX
	searchX(T1, 'N', &pos);
	printf("\nN ada di indeks berapa di T1? %d\n", pos);

	//countX
	printf("Banyak char 'F' di T1 = %d\n", countX(T1, 'F'));

	//countVocal
	printf("Huruf vokal di T1 ada = %d\n", countVocal(T1));

	//addUniqueXTable
	addUniqueXTable(&T1, 'R');
	printf("Tabel T1 setelah penambahan char 'R' : ");
	printTable(T1);

	//delXTable
	delXTable(&T1, 'N');
	printf("\nTabel T1 setelah N dihapus menjadi : ");
	printTable(T1);

	//delTable
	delTable(&T1, 2);
	printf("\nTabel T1 setelah elemen ke 2 dihapus : ");
	printTable(T1);

	//delAllXTable
	delAllXTable(&T1, 'G');
	printf("\nTabel T1 setelah semua char 'G' dihapus: ");
	printTable(T1);

	//printTable
	printf("\nElemen T1 : ");
	printTable(T1);

	//viewTable
	printf("\nElemen tabel T1 yang terisi : ");
	viewTable(T1);

	//populateTable
	populateTable(&T1, 2);
	printTable(T1);

	//Modus
	x = Modus(T1);
	printf("\nElemen yg banyak muncul di T1 : %c", x);

	addXTable(&T2,'I');
	addXTable(&T2,'N');
	addXTable(&T2,'F');
	addXTable(&T2,'O');
	addXTable(&T2,'R');
	addXTable(&T2,'M');
	addXTable(&T2,'A');

	//isEqualTable
	printf("\nApakah T1 dan T2 equal? %s", isEqualTable(T1,T2)? "true" : "false");

	//getInverseTable
	T3 = getInverseTable(T2);
	printf("\nIsi tabel T3 (inverse T2) : ");
	printTable(T3);

	//inverseTable
	inverseTable(&T2);
	printf("\nTabel T2 setelah inverse : ");
	viewTable(T2);

	//sortAsc
	sortAsc(&T2);
	printf("\nT2 urut dari terkecil : ");
	printTable(T2);

	//sortDesc
	sortDesc(&T2);
	printf("\nT2 urut dari terbesar : ");
	viewTable(T2);
	return 0;
}
