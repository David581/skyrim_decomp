// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x395260 BGSNote::Function395260
// CI hash: 0x395260 ?Function395260@BGSNote@@QEAA_NPEAVTargetRef@@PEAVPlayerCharacter@@@Z
// Adapted bodies: none
#include "BGSNote_395260.h"

// If the activator is the global player, adds this note to the player, notifies the target via vtable slot 137, and returns true.
bool BGSNote::Function395260(TargetRef* a_targetRef, PlayerCharacter* a_activatorRef) {
    if (a_activatorRef == g_player) {
        g_player->AddNote(this, true);
        a_targetRef->Slot137();
        return true;
    }

    return false;
}
