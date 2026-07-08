#include <stdlib.h>
#include "registradores.h"

typedef struct
{
  double x;
  double y;
  int ocupado;
} Referencia;

typedef struct
{
  Referencia reg[11];
} Regs;

Registradores regsCriar(void)
{
  Regs *r = malloc(sizeof(Regs));

  if (r == NULL)
  {
    return NULL;
  }

  for (int i = 0; i < 11; i++)
  {
    r->reg[i].x = 0;
    r->reg[i].y = 0;
    r->reg[i].ocupado = 0;
  }

  return r;
}

void regsDestruir(Registradores r)
{
  free(r);
}

int regsDefinir(Registradores r, int reg, double x, double y)
{
  Regs *regs = (Regs *)r;

  if (regs == NULL || reg < 0 || reg > 10)
  {
    return 0;
  }

  regs->reg[reg].x = x;
  regs->reg[reg].y = y;
  regs->reg[reg].ocupado = 1;

  return 1;
}

int regsObter(Registradores r, int reg, double *x, double *y)
{
  Regs *regs = (Regs *)r;

  if (regs == NULL || reg < 0 || reg > 10)
  {
    return 0;
  }

  if (!regs->reg[reg].ocupado)
  {
    return 0;
  }

  if (x != NULL)
  {
    *x = regs->reg[reg].x;
  }

  if (y != NULL)
  {
    *y = regs->reg[reg].y;
  }

  return 1;
}

int regsExiste(Registradores r, int reg)
{
  Regs *regs = (Regs *)r;

  if (regs == NULL || reg < 0 || reg > 10)
  {
    return 0;
  }

  return regs->reg[reg].ocupado;
}