// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// BGSLoadGameBuffer: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function991960, Function987430, Function9a2980, Function9a3b70, Function9ad110, Function931ab0, g_Listener991960, Listener991960, a_buffer: GUESS(low); provisional names and shapes
// 0x991960 BGSLoadGameBuffer::Function991960
#include "BGSLoadGameBuffer_991960.h"

void BGSLoadGameBuffer::Function991960()
{
    Function987430();
    Function9a2980();
    Function9a3b70();
    Function9ad110();
    if (g_Listener991960) {
        g_Listener991960->Function931ab0(this);
    }
}
