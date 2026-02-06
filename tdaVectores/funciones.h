#ifndef FUNCIONES_H_INCLUDED
#define FUNCIONES_H_INCLUDED

#include <stdio.h>
#include <stdlib.h>

#define TAM 6
#define amax 6


typedef struct {
int vec[TAM];
int amax;
int ce;
}yoVector;


void crearVector (yoVector * self );
void vectorPushback (yoVector * self, int val);
void IVector_print(IVector *self);


#endif // FUNCIONES_H_INCLUDED
