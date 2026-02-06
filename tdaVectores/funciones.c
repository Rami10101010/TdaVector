#include "funciones.h"

void crearVector (yoVector * self ){ /// crear el vector
self-> ce = 0;
self->tam = amax;
}


int vectorPushback (yoVector * self, int val)   //insertar un elemento en el vector
{

    int * selfCopiaLongitud = self->vec;


    if (self->ce==self->amax)
    {
        return 0;
    }/// en caso de que este lleno


    /// calcula la posicion a insertar
    selfCopia = self->vec + self ->ce;

    *selfCopia= val; /// le asigna el valor


    return 1; /// retorna con exito
}




void IVector_print(IVector *self) {
    printf("Vector: ");
    int *p = self->vec;              // puntero al inicio del arreglo
    for (int i = 0; i < self->ce; i++) {
        printf("%d ", *(p + i));     // acceso con aritmética de punteros
    }
    printf("\n");
}
