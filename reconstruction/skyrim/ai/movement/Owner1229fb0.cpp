// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x11cd130 (skyrim/ai/movement/MovementAgentPathFollowerStandard_11cd130): source copied, names replaced by placeholders.
// 0x1229fb0 Owner1229fb0::Function1229fb0
// CI hash: 0x1229fb0 ?Function1229fb0@Owner1229fb0@@QEAA_KXZ
#include "Owner1229fb0.h"

// Adjusts this to the enclosing object's primary subobject and forwards to its virtual slot 1.
std::uint64_t Owner1229fb0::Function1229fb0()
{
    PrimaryPart* primary = reinterpret_cast<PrimaryPart*>(this) - 1;
    return primary->Slot1();
}
