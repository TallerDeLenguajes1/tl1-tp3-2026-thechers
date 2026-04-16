#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main () {
	
		char *V[5],*nombre;

		nombre = (char *) malloc(50 * sizeof(char));

		for (int i = 0; i < 4; i++)
		{
			nombre = (char *) malloc(50 * sizeof(char));
			printf("Ingrese nombre: \n");
			gets(nombre);
		}
		


		return 0;
}