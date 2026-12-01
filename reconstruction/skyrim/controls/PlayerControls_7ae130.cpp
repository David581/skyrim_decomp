// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x7ae130 PlayerControls::Function7ae130
// Adapted bodies: none
#include "PlayerControls_7ae130.h"

// Returns the float stored at offset 0xAC of the state object held at offset 0x178,
// or 0 when that pointer is null. Kept on PlayerControls, the file's class; no owner
// evidence points elsewhere in the listing.
float PlayerControls::Function7ae130()
{
    PlayerControlsState* state = unk178;
    if (state) {
        return state->unkAC;
    }
    return 0.0f;
}
