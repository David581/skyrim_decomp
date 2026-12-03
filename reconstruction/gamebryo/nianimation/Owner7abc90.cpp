// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x7d93d0 (gamebryo/nianimation/AnimationStreamLoadGame_7d93d0): source copied, names replaced by placeholders.
// 0x7abc90 Owner7abc90::Function7abc90
// CI hash: 0x7abc90 ?Function7abc90@Owner7abc90@@QEAA_NPEAX@Z
#include "Owner7abc90.h"

// Reads a 2-byte value into a_data through the load buffer and reports success.
bool Owner7abc90::Function7abc90(void* a_data)
{
    loadBuffer->LoadDataEndian(a_data, 2, 2);
    return true;
}
