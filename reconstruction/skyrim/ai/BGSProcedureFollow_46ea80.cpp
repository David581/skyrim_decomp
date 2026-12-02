// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x46ea80 BGSProcedureFollow::Function46ea80
// CI hash: 0x46ea80 ?Function46ea80@BGSProcedureFollow@@QEAAXPEAPEAUProcedureContext46ea80@@PEAVBGSVisitProceduresInitActorLocation@@@Z
// Adapted bodies: none
#include "BGSProcedureFollow_46ea80.h"

// Resolves the slot-0 target subobject from the procedure data and passes the
// enclosing object to the actor-location visitor when non-null.
void BGSProcedureFollow::Function46ea80(
    ProcedureContext46ea80** contextHolder,
    BGSVisitProceduresInitActorLocation* visitor)
{
    void* context = (*contextHolder)->unk10;
    Base1_46ea80* subobject = unk08.Function45c380(0, context);
    Target46ea80* target = static_cast<Target46ea80*>(subobject);
    if (target != nullptr)
    {
        visitor->Function4964f0(target);
    }
}
