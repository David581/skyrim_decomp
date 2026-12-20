// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x91c610 ModEffectivenessFunctor::~ModEffectivenessFunctor
// Adapted bodies: none
#include "ModEffectivenessFunctor_91c610.h"

// Resets the vtable and clears bit 7 of g_unk143230778->unkBEB.
ModEffectivenessFunctor::~ModEffectivenessFunctor()
{
    g_unk143230778->unkBEB &= 0x7Fu;
}
