#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define TAMA 50


void mostrarPersonas (char *V[],int cantidad);
void BuscarNombre (char *V[], int cantidad);
void BuscarNombre (char *V[], int cantidad);
void liberarMemoria (char *V[], int cantidad)

int main () {
		int cantLetras, cantidad = 5;
		char *V[cantidad],nombre[TAMA],*pNombre;
		

		for (int i = 0; i < 4; i++)
		{	

			printf("Ingrese nombre: \n");
			fflush(stdin);
			gets(nombre);

			cantLetras = strlen(nombre);

			pNombre = (char *)malloc ((cantLetras + 1) * sizeof(char));

			strcpy(pNombre,nombre);

			V[i] = pNombre;

		}

		mostrarPersonas(V, cantidad);
		BuscarNombre(V, cantidad);
		liberarMemoria (V, cantidad);
		
		return 0;
}


void mostrarPersonas (char *V[], int cantidad) {

	for (int i = 0; i < cantidad; i++)
		{
			printf("%s \n",V[i]);
		}

}

void BuscarNombre (char *V[], int cantidad) {

int id;

printf("Ingrese un numero (0 - 4): \n");
scanf("%d", &id);

	

	for (int i = 0; i < cantidad; i++)
		{
			if (id == i)
			{
				printf("%s \n",V[i]);
			} else if (id > 4 || id < 0)
			{
				printf("El numero no es valido.\n");
			}

			
			
		}



}

void BuscarNombre (char *V[], int cantidad){

char palClave[20];

printf("Ingrese un nombre: \n");
fflush(stdin);
gets(palClave);

for (int i = 0; i < cantidad; i++)
{
	if(strstr(palClave,V[i])){

		puts(V[i]);
	}
}


}



void liberarMemoria (char *V[], int cantidad){

	for (int i = 0; i < cantidad; i++)
	{
		free(V[i]);
	}

	free(V);
}	