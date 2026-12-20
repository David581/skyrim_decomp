// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Names are inferred.
// 0xe7d920 Functione7d920
// Adapted bodies: none
#include "FreeFunction_e7d920.h"

// Stores the value into the entry at the index when the index is within the table.
void Functione7d920(Table_e7d920* a_self, std::uint32_t a_index, std::uint16_t a_value)
{
    if (a_index < a_self->count98) {
        a_self->blocksB0[a_index >> 6][a_index & 0x3F].value02 = a_value;
    }
}
