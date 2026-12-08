// Near miss: 3.0 alignment distance | register-schedule
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// 0x46edc0 BGSProcedureFollow::Function46edc0
// Adapted bodies: none
#include "include/46edc0/BGSProcedureFollow_46edc0.h"

void BGSProcedureFollow::Function46edc0(ProcedureContext** a_context)
{
    void* context = (*a_context)->unk10;
    ProcedureTarget* target = unk08.Function45c380(4, context);
    if (target && TestBit(target->flags, 1)) {
        ProcedureActor* actor = (*a_context)->actor;
        if (actor->Function6acc10()) {
            actor->Function6abc90();
        }
    }
}
