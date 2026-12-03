// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x7d93d0 (gamebryo/nianimation/AnimationStreamLoadGame_7d93d0): source copied, names replaced by placeholders.
// 0x7abc60 Owner7abc60::Function7abc60
// CI hash: 0x7abc60 ?Function7abc60@Owner7abc60@@QEAA_NPEAX@Z
#include "Owner7abc60.h"

// Reads a 2-byte value into a_data through the load buffer and reports success.
bool Owner7abc60::Function7abc60(void* a_data)
{
    loadBuffer->LoadDataEndian(a_data, 2, 2);
    return true;
}
