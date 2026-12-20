// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x15f9800 Sizing__mpSizer::Unk_14
// Adapted bodies: none
#include "Sizing__mpSizer_15f9800.h"

// Converts value to float and invokes virtual slot 16 with zeroed trailing arguments.
void Sizing__mpSizer::Unk_14(std::int32_t id, std::int32_t value)
{
    const float f = static_cast<float>(value);
    Slot16(id, f, f, 0, 0, 0);
}
