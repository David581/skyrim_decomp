// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x7cf4a0 VampireFeedEndHandler::Handle_1407235E0
// Adapted bodies: none
#include "VampireFeedEndHandler.h"

// Ends vampire feeding state on the actor's process when in state 0x1B.
bool VampireFeedEndHandler::Handle_1407235E0(FeedActor7cf4a0* actor)
{
    FeedState7cf4a0* state = actor->GetFeedState();
    if (state != nullptr && state->unkD8 == 0x1Bu) {
        FeedProcess7cf4a0* proc = actor->process;
        if (proc != nullptr) {
            proc->SetFeedFlag1(true);
            proc->SetFeedFlag2(true);
        }
    }
    return true;
}
