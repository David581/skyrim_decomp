// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x7d9340 (gamebryo/nianimation/AnimationStreamLoadGame_7d9340): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// 0x7abd20 Owner7abd20::Function7abd20
// CI hash: 0x7abd20 ?Function7abd20@Owner7abd20@@QEAA_NPEAX@Z
#include "Owner7abd20.h"

bool Owner7abd20::Function7abd20(void* a_data)
{
    loadBuffer->LoadDataEndian(a_data, 8, 8);
    return true;
}
