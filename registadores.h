#ifndef REGISTRADORES_H
#define REGISTRADORES_H

typedef void *Registradores;

Registradores regsCriar(void);

void regsDestruir(Registradores r);

int regsDefinir(Registradores r, int reg, double x, double y);

int regsObter(Registradores r, int reg, double *x, double *y);

int regsExiste(Registradores r, int reg);

#endif