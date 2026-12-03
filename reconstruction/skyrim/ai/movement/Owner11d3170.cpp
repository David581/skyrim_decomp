// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x11cd110 (skyrim/ai/movement/MovementAgentPathFollowerStandard_11cd110): source copied, names replaced by placeholders.
// 0x11d3170 Owner11d3170::Function11d3170
// CI hash: 0x11d3170 ?Function11d3170@Owner11d3170@@QEAA_KXZ
#include "Owner11d3170.h"

// Adjusts this back to the primary subobject that precedes this class and forwards to its virtual slot 1.
// The evidence does not establish another owner, so the file's class is kept.
std::uint64_t Owner11d3170::Function11d3170()
{
    PrimaryPart* primary = reinterpret_cast<PrimaryPart*>(this) - 1;
    return primary->Slot1();
}
