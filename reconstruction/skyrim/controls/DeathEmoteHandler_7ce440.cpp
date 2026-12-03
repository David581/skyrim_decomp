// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x7ce440 DeathEmoteHandler::Handle_140722790
// CI hash: 0x7ce440 ?Handle_140722790@DeathEmoteHandler@@SA_NPEAXPEAV1@@Z
// Adapted bodies: none
#include "DeathEmoteHandler_7ce440.h"

// Releases the reference stored at offset 0xF8 of a_handler when one is set, then returns true.
bool DeathEmoteHandler::Handle_140722790(void* a_unused, DeathEmoteHandler* a_handler)
{
    if (a_handler->unkF8 != nullptr) {
        ReleaseDeathEmoteRef_6f47b0(a_handler->unkF8);
    }
    return true;
}
