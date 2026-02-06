#include "funciones.h"

int main()
{

    yoVector v;
    crearVector (&v);
    for (int i = 1; i <= 12; i++)
    {
        if (IVector_pushback(&v, i))
        {
            printf("Insertado %d\n", i);
        }
        else
        {
            printf("No se pudo insertar %d (vector lleno)\n", i);
        }
    } // mostrar contenido IVector_print(&v);


    return 0;
}
