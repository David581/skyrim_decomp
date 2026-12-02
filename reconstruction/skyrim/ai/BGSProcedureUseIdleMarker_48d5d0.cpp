// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x48d5d0 BGSProcedureUseIdleMarker::Function48d5d0
// CI hash: 0x48d5d0 ?Function48d5d0@BGSProcedureUseIdleMarker@@QEAAXAEAPEAUIdleMarkerTarget@@PEAVBGSVisitProceduresInitActorLocation@@@Z
// Adapted bodies: none
#include "BGSProcedureUseIdleMarker_48d5d0.h"

// The listing does not establish the class of this object: the member at offset 8 is the
// only field used, and the class is kept from the file name. The member is called with the
// context of the target record; when the returned value is non-zero and that value moved
// back by 8 bytes is non-zero, the result is passed to the visit object. Void because the
// visit call is a tail call to a void callee.
void BGSProcedureUseIdleMarker::Function48d5d0(IdleMarkerTarget*& a_target, BGSVisitProceduresInitActorLocation* a_visit)
{
    IdleMarkerTarget* target = a_target;
    void* context = target->context;
    std::uint64_t value = unk08.Function45c380(0, context);
    if (value != 0) {
        std::uint64_t inner = value - 8;
        if (inner != 0) {
            a_visit->Function4964f0(reinterpret_cast<void*>(inner));
        }
    }
}
