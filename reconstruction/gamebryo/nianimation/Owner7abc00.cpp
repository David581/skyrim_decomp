// Source exposure: mixed (pinned image listing; BGSLoadGameBuffer declaration from the sibling-labelled unit).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x7d9400 (gamebryo/nianimation/AnimationStreamLoadGame_7d9400): source copied, names replaced by placeholders.
// 0x7abc00 Owner7abc00::Function7abc00
// CI hash: 0x7abc00 ?Function7abc00@Owner7abc00@@QEAA_NPEAX@Z
#include "Owner7abc00.h"

// Loads a_data through the load buffer this object points to, with the fixed
// arguments 1 and 1, and returns true.
bool Owner7abc00::Function7abc00(void* a_data)
{
    buffer->LoadDataEndian(a_data, 1, 1);
    return true;
}
