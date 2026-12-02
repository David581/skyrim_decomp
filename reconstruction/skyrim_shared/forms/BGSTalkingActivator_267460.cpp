// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x267460 BGSTalkingActivator::SaveGame
// CI hash: 0x267460 ?SaveGame@BGSTalkingActivator@@QEAAXPEAVBGSSaveFormBuffer@@@Z
// Adapted bodies: none
#include "BGSTalkingActivator_267460.h"

// Saves base activator state and, when change-flag bit 23 is set, writes the temporary speaker reference.
void BGSTalkingActivator::SaveGame(BGSSaveFormBuffer* a_buf)
{
    TESObjectACTI::SaveGame(a_buf);
    if (HasFlagBit(a_buf->GetChangeFlags(), 23)) {
        a_buf->SaveForm(tempRef, 0);
    }
}
