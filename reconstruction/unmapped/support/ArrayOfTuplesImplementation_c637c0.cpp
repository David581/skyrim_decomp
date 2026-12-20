// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xc637c0 ArrayOfTuplesImplementation::Unk_04
// Adapted bodies: none
#include "ArrayOfTuplesImplementation_c637c0.h"

// Dispatches target virtual slot 4 with value scaled by unk18.
void ArrayOfTuplesImplementation::Unk_04(std::uint32_t value, float z)
{
    unk10->Slot04(unk18 * value, z, value);
}
