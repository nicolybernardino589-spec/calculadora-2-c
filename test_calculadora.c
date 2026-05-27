#include <assert.h>
#include "function_divisao.h"

int main()
{
    assert(dividir(14,2) == 7);
    assert(dividir(99,3) == 33);
    assert(dividir(144,12) == 12);

    return 0;
}