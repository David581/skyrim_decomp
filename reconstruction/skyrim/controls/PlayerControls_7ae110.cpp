// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x7ae110 PlayerControls::Function7ae110
// Adapted bodies: none
#include "PlayerControls_7ae110.h"

// Returns the float stored at offset 0xA8 of the state object referenced at offset 0x178,
// or 0 when that reference is null.
float PlayerControls::Function7ae110()
{
    PlayerControlsState* state = unk178;
    if (state) {
        return state->unkA8;
    }
    return 0.0f;
}
