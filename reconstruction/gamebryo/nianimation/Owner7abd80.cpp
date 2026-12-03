// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x7d9340 (gamebryo/nianimation/AnimationStreamLoadGame_7d9340): source copied, names replaced by placeholders.
// 0x7abd80 Owner7abd80::Function7abd80
// CI hash: 0x7abd80 ?Function7abd80@Owner7abd80@@QEAA_NPEAX@Z
#include "Owner7abd80.h"

// Reads a 4-byte value into a_data through the load buffer and reports success.
bool Owner7abd80::Function7abd80(void* a_data)
{
    loadBuffer->LoadDataEndian(a_data, 4, 4);
    return true;
}
