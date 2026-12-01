// Source exposure: mixed (pinned image listing; private decompiler hint for control flow).
// Code origin: original, from the pinned image listing; control flow checked against the private hint.
// 0x5dbd50 ReferenceEffect::~ReferenceEffect
// Adapted bodies: none
#include "ReferenceEffect_5dbd50.h"

// Destructor body without storage release: runs the helper with flag 8, then leaves
// the object as its base interface.
ReferenceEffect::~ReferenceEffect()
{
    Function4a97c0(8);
}
