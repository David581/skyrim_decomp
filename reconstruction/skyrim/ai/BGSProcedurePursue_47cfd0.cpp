// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x47cfd0 BGSProcedurePursue::Function47cfd0
// CI hash: 0x47cfd0 ?Function47cfd0@BGSProcedurePursue@@QEAAXAEAPEAUPursueTarget@@PEAVBGSVisitProceduresInitActorLocation@@@Z
// Adapted bodies: the matched BGSProcedureFollowTo unit of this project (same instruction shape)
#include "BGSProcedurePursue_47cfd0.h"

// The listing does not establish the class of this object: the member at offset 8 is the
// only field used, and the class is kept from the file name. The member is called with the
// context of the target record; when the returned value is non-zero and that value moved
// back by 8 bytes is non-zero, the result is passed to the visit object. Void because the
// visit call is a tail call to a void callee.
void BGSProcedurePursue::Function47cfd0(PursueTarget*& a_target, BGSVisitProceduresInitActorLocation* a_visit)
{
    PursueTarget* target = a_target;
    void* context = target->context;
    std::uint64_t value = unk08.Function45c380(0, context);
    if (value != 0) {
        std::uint64_t inner = value - 8;
        if (inner != 0) {
            a_visit->Function4964f0(reinterpret_cast<void*>(inner));
        }
    }
}
