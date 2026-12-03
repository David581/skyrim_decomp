// Source exposure: mixed (pinned image listing; BGSLoadGameBuffer declaration from the sibling-labelled unit).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x7d9400 (gamebryo/nianimation/AnimationStreamLoadGame_7d9400): source copied, names replaced by placeholders.
// 0x7abbd0 Owner7abbd0::Function7abbd0
// CI hash: 0x7abbd0 ?Function7abbd0@Owner7abbd0@@QEAA_NPEAX@Z
#include "Owner7abbd0.h"

// Loads a_data through the load buffer this object points to, with the fixed
// arguments 1 and 1, and returns true.
bool Owner7abbd0::Function7abbd0(void* a_data)
{
    buffer->LoadDataEndian(a_data, 1, 1);
    return true;
}
