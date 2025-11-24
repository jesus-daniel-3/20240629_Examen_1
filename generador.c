#include <uuid/uuid.h>
#include "generador.h"

void generar_numero(int destino)
{
    uuid_t id;
    uuid_generate(id);
    uuid_unparse(id, destino);
}