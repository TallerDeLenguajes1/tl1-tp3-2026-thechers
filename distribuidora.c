#include <stdio.h>
#include <stdlib.h>
#include <time.h>

struct Producto {
 int ProductoID; //Numerado en ciclo iterativo
 int Cantidad; // entre 1 y 10
 char *TipoProducto; // Algún valor del arreglo TiposProductos
 float PrecioUnitario; // entre 10 - 100

};

struct Cliente {
int ClienteID; // Numerado en el ciclo iterativo
char *NombreCliente; // Ingresado por usuario
int CantidadProductosAPedir; // (aleatorio entre 1 y 5)
struct Producto *Productos; //El tamaño de este arreglo depende de la variable
 // “CantidadProductosAPedir”
};

struct Cliente* interfazCarga(char *TiposProductos[]);
void mostrar(struct Cliente *clientes);

int main() {

    srand(time(NULL));
    char *TiposProductos[]={"Galletas","Snack","Cigarrillos","Caramelos","Bebidas"};

    struct Cliente *clientes;

    clientes = interfazCarga(TiposProductos);
    mostrar(clientes);
	return 0;

}

struct Cliente* interfazCarga(char *TiposProductos[])
{

    int num;

    struct Cliente *clientes;

    printf("Ingrese la cantidad de clientes a cargar: \n");
    scanf("%d", &num);

    clientes = (struct Cliente *)malloc(num * sizeof(struct Cliente));

    for (int i = 0; i < num; i++)
    {
        (clientes+i)->ClienteID = i + 1;

        (clientes+i)->NombreCliente = (char *)malloc(50 * sizeof(char));
        printf("Ingrese nombre del  cliente %d\n", i+1);
        fflush(stdin);
        gets((clientes+i)->NombreCliente);

        (clientes+i)->CantidadProductosAPedir = 1 + rand() % 5;
        (clientes+i)->Productos = (struct Producto*)malloc((clientes+i)->CantidadProductosAPedir * sizeof (struct Producto));

        for (int j = 0; j < (clientes+i)->CantidadProductosAPedir; j++)
        {
            (clientes+i)->Productos[j].ProductoID = j + 1;
            (clientes+i)->Productos[j].Cantidad = 1 + rand () % 10;
            (clientes+i)->Productos[j].TipoProducto = TiposProductos[rand()%5];
            (clientes+i)->Productos[j].PrecioUnitario = 10 + rand() % 91;

        }

        

    }


        return clientes;
}

void mostrar(struct Cliente *clientes){

    for (int i = 0; i < 2; i++)
    {
        printf("%d\n", (clientes+i)->ClienteID);
        printf("%s\n", (clientes+i)->NombreCliente);
        printf("%d\n", (clientes+i)->CantidadProductosAPedir);

        for (int j = 0; j < clientes[i].CantidadProductosAPedir; j++)
        {
           printf("%d\n", (clientes+i)->Productos[j].ProductoID);
           printf("%d\n", (clientes+i)->Productos[j].Cantidad);
           printf("%s\n", (clientes+i)->Productos[j].TipoProducto);
           printf("%.2f\n", (clientes+i)->Productos[j].PrecioUnitario);



        }

    }

}
