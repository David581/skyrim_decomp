// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xc625f0 ArrayOfTuplesImplementation::Unk_03
// Adapted bodies: none
#include "ArrayOfTuplesImplementation_c625f0.h"

// Dispatches target virtual slot 3 with value scaled by unk18.
void ArrayOfTuplesImplementation::Unk_03(std::uint32_t value, float z)
{
    unk10->Slot03(unk18 * value, z, value);
}
