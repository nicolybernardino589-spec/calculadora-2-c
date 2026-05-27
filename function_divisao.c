#include "function_divisao.h"

int dividir(int dividendo, int divisor)
{
    int quociente = 0;
    int soma = divisor;

    while(soma <= dividendo)
    {
        soma = soma + divisor;
        quociente++;
    }

    return quociente;
}