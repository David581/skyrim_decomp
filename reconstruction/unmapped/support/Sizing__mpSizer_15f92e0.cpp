// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x15f92e0 Sizing__mpSizer::Unk_08
// Adapted bodies: none
#include "Sizing__mpSizer_15f92e0.h"

// Copies four fields from payload into self and dispatches virtual slot 22.
void Sizing__mpSizer::Unk_08(const Function15f92e0Payload* payload)
{
    const std::uint32_t kind = payload->unk00;
    const float z = payload->unk0C;
    const float y = payload->unk08;
    const float x = payload->unk04;
    unk0C = kind;
    unk10 = x;
    unk14 = y;
    unk18 = z;
    Slot22();
}
