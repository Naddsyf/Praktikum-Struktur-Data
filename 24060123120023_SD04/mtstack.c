/* Program   : mtstack.c */
/* Deskripsi : file DRIVER modul stack karakter */
/* NIM/Nama  : 24060123120023/Nadia Syifa Khairunnisa*/
/* Tanggal   : 24/09/2025*/
/***********************************/

#include <stdio.h>
#include "tstack.c" 
#include "boolean.h" 

int main() {	
	/* kamus main */
	Tstack A; 
	char c;
	bool hasil;
	char kata[30];

	/* algoritma */

	//createStack
	createStack(&A);

	//isEmptyStack
	printf("Apakah stack A kosong? %s\n", isEmptyStack(A)? "true":"false");
	//isFullStack
	printf("Apakah stack A penuh? %s", isFullStack(A)? "true":"false");

	//push
	push(&A, 'N');
	push(&A, 'A');
	push(&A, 'D');
	push(&A, 'I');
	push(&A, 'A');

	//viewStack
	printf("\nIsi stack A: ");
	viewStack(A);

	//pop
	pop(&A, &c);
	printf("\nIsi stack A setelah dipop: ");
	viewStack(A);

	//printStack
	printf("\nIsi seluruh stack A: ");
	printStack(A);

	//isPalindrom
	if(isPalindrom(kata)){ 
		printf("\nKata %s merupakan palindrom. \n", kata);
	}
	else{
		printf("\nKata %s bukan merupakan palindrom.", kata);
	}

	//pushN
	pushN(&A, 3);
	viewStack(A);	
	
	return 0;
}
