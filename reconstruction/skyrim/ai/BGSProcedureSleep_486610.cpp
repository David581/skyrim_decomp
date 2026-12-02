// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x486610 BGSProcedureSleep::Function486610
// CI hash: 0x486610 ?Function486610@BGSProcedureSleep@@QEAAXAEAPEAUSleepTarget@@PEAVBGSVisitProceduresInitActorLocation@@@Z
// Adapted bodies: none
#include "BGSProcedureSleep_486610.h"

// Reads the value returned for the target's context by the member at offset 8. When that
// value is neither zero nor eight, the value moved back by 8 is passed to the visit object.
// The owner is kept from the file name: the listing shows no vtable, destructor or other
// evidence that names a different class.
void BGSProcedureSleep::Function486610(SleepTarget*& a_target, BGSVisitProceduresInitActorLocation* a_visit)
{
    SleepTarget* target = a_target;
    void* context = target->context;
    std::uint64_t value = unk08.Function45c380(0, context);
    if (value != 0) {
        std::uint64_t inner = value - 8;
        if (inner != 0) {
            a_visit->Function4964f0(reinterpret_cast<void*>(inner));
        }
    }
}
