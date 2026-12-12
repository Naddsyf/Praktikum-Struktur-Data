/************************************/
/* Program   : maintitik.c */
/* Deskripsi : aplikasi driver modul Titik */
/* NIM/Nama  : 24060123120023/Nadia Syifa Khairunnisa*/
/* Tanggal   : 03/09/2025 */
/***********************************/
#include <stdio.h>
#include "titik.h"
#include "titik.c"

int main() {
	//kamus main
	Titik T1;
	Titik T2;
	Titik T3;
	Titik T4;
	
	//algoritma
	printf("Halo, ini driver modul Titik \n");
	makeTitik(&T1,4,5);
	makeTitik(&T4,3,0);
	makeTitik0(&T2);
	makeTitik0(&T3);

	//Selektor
	printf("\nNilai absis T1 = %d",getAbsis(T1));
	printf("\nNilai ordinat T1 = %d \n",getOrdinat(T1));
	printf("\nNilai absis awal T2 = %d",getAbsis(T2));
	printf("\nNilai ordinat awal T2 = %d \n",getOrdinat(T2));

	//Mutator
	setAbsis(&T2,1);
	setOrdinat(&T2,5);
	printf("\nNilai absis baru T2 = %d",getAbsis(T2));
	printf("\nNilai ordinat baru T2 = %d \n",getOrdinat(T2));

	//Predikat
	printf("\nisOrigin T2? = %s",isOrigin(T2)? "true" : "false");
	printf("\nisOrigin T3? = %s \n",isOrigin(T3)? "true" : "false");
	
	printf("\nisOnSumbuX T4? = %s",isOnSumbuX(T4)? "true" : "false");
	printf("\nisOnSumbuY T1? = %s\n",isOnSumbuY(T1)? "true" : "false");

	printf("\nTitik T1 dan T2 apakah sama? = %s", isEqual(T1,T2)? "true" : "false");

	//Geser
	geser(&T2,2,1);
	printf("\nTitik T2 setelah digeser = %d, %d\n", getAbsis(T2),getOrdinat(T2));

	//refleksiX
	refleksiX(&T1);
	printf("\nTitik T1 setelah direfleksi terhadap sumbu X = %d, %d", getAbsis(T1),getOrdinat(T1));

	//refleksiY
	refleksiY(&T1);
	printf("\nTitik T1 setelah direfleksi terhadap sumbu Y = %d, %d\n", getAbsis(T1),getOrdinat(T1));

	//dilatasi
	dilatasi(&T2,0.5);
	printf("\nTitik T2 setelah dilatasi = %d, %d", getAbsis(T2),getOrdinat(T2));

	//dilatasiX
	dilatasiX(&T2, T1, 0.5);
	printf("\nTitik T2 setelah dilatasi X = %d, %d \n", getAbsis(T2),getOrdinat(T2));

	//cek kuadran
	printf("\nTitik T1 berada di kuadran = %d", kuadran(T1));
	printf("\nTitik T2 berada di kuadran = %d", kuadran(T2));

	return 0;
}
