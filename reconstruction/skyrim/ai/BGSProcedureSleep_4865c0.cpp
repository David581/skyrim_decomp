// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// 0x4865c0 BGSProcedureSleep::Function4865c0
// Adapted bodies: none
#include "BGSProcedureSleep_4865c0.h"

void BGSProcedureSleep::Function4865c0(SleepArgs* a_args)
{
    SleepState* state = a_args->state;
    if (!state->target) {
        void* context = a_args->owner->context;
        SleepBaseB* found = unk08.Function45c380(0, context);
        state->target = static_cast<SleepTarget*>(found);
        state->flag = true;
    }
}
