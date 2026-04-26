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

struct Cliente* interfazCarga(char *TiposProductos[], int cantClientes);
float calcularCosto (int a, float b);
void mostrar(struct Cliente *clientes, int cantClientes);
void liberarMemoria(struct Cliente *clientes, int cantClientes);

int main() {

    srand(time(NULL));
    char *TiposProductos[]={"Galletas","Snack","Cigarrillos","Caramelos","Bebidas"};
    int cantClientes;

    struct Cliente *clientes;

    printf("Ingrese la cantidad de clientes a cargar: \n");
    scanf("%d", &cantClientes);

    clientes = interfazCarga(TiposProductos,cantClientes);
    mostrar(clientes,cantClientes);
    liberarMemoria(clientes,cantClientes);
	return 0;

}

struct Cliente* interfazCarga(char *TiposProductos[], int cantClientes)
{

    struct Cliente *clientes;

    clientes = (struct Cliente *)malloc(cantClientes * sizeof(struct Cliente));

    for (int i = 0; i < cantClientes; i++)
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


float calcularCosto (int a, float b)
{

    return a*b;    

}


void mostrar(struct Cliente *clientes, int cantClientes){

    int cantidad;
    float precio;

    for (int i = 0; i < cantClientes; i++)
    {
        float suma = 0;
        printf("Cliente Nro. %d\n", (clientes+i)->ClienteID);
        printf("Nombre del Cliente: %s\n", (clientes+i)->NombreCliente);
        printf("Cantidad de Productos: %d\n", (clientes+i)->CantidadProductosAPedir);

        for (int j = 0; j < clientes[i].CantidadProductosAPedir; j++)
        {
            printf("###########\n");
           printf("Producto Nro. %d\n", (clientes+i)->Productos[j].ProductoID);
           printf("Cantidad: %d\n", (clientes+i)->Productos[j].Cantidad);
           printf("Tipo: %s\n", (clientes+i)->Productos[j].TipoProducto);
           printf("Precio: %.2f\n", (clientes+i)->Productos[j].PrecioUnitario);


           cantidad = (clientes+i)->Productos[j].Cantidad;
           precio = (clientes+i)->Productos[j].PrecioUnitario;
           suma += calcularCosto(cantidad,precio);

           printf("Costo: %.2f\n", calcularCosto(cantidad,precio));
           
        }
        printf("Total gastado por %s: %.2f\n", (clientes+i)->NombreCliente, suma);
        printf("###########\n");
    }

}


void liberarMemoria(struct Cliente *clientes, int cantClientes)
{

    for (size_t i = 0; i < cantClientes; i++)
    {
        free((clientes+i)->NombreCliente);
        free((clientes+i)->Productos);
    }
        free(clientes);
}