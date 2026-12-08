// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// BGSLoadGameBuffer: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function9919b0, Function935660, Function935710, Function987590, Function9a29c0, Function9a3de0, Function9ad150, Function931d60, g_listener3245338, Listener9919b0, a_buffer: GUESS(low); provisional names and shapes
// 0x9919b0 BGSLoadGameBuffer::Function9919b0
#include "BGSLoadGameBuffer_9919b0.h"

void BGSLoadGameBuffer::Function9919b0()
{
    Function935660();
    Function987590();
    Function9a29c0();
    Function9a3de0();
    Function9ad150();
    Function935710();
    if (g_listener3245338) {
        g_listener3245338->Function931d60(this);
    }
}
