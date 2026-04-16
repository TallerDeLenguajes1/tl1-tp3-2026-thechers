#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define TAMA 50


void mostrarPersonas (char *V[],int cantidad);
void BuscaNombrePorPalabra (char *V[], int cantidad);
void BuscaNombrePorId (char *V[], int cantidad);
void liberarMemoria (char *V[], int cantidad);

int main () {
		int cantLetras, cantidad = 5;
		char *V[cantidad],nombre[TAMA],*pNombre;
		

		for (int i = 0; i < cantidad; i++)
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
		BuscaNombrePorPalabra(V,cantidad);
		BuscaNombrePorId(V,cantidad);
		liberarMemoria (V, cantidad);
		
		return 0;
}


void mostrarPersonas (char *V[], int cantidad) {

	for (int i = 0; i < cantidad; i++)
		{
			printf("%s \n",V[i]);
		}

}

void BuscaNombrePorPalabra (char *V[], int cantidad){

char palClave[20], *coincidencia;

printf("Ingrese un nombre: \n");
fflush(stdin);
gets(palClave);

for (int i = 0; i < cantidad; i++)
{

	coincidencia = strstr(V[i],palClave);
	 puts(coincidencia);
}

}

void BuscaNombrePorId (char *V[], int cantidad) {

int id;

printf("Ingrese un numero (0 - 4): \n");
scanf("%d", &id);

	for (int i = 0; i < cantidad; i++)
		{
			if (id == i && id > 0 && id < 4)
			{
				printf("%s \n",V[i]);
			}

			else{

				printf("El numero no es valido.\n");
				break;
			}
			
		}



}

void liberarMemoria (char *V[], int cantidad) {

	for (size_t i = 0; i < cantidad; i++)
	{
		free(V[i]);
	}

	free(V);


}