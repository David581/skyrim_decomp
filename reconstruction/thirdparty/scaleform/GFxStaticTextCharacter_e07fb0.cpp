// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xe07fb0 GFxStaticTextCharacter::GFxStaticTextCharacter
// CI hash: 0xe07fb0 ??0GFxStaticTextCharacter@@QEAA@XZ
// Adapted bodies: none
#include "GFxStaticTextCharacter_e07fb0.h"

// Default-constructs a GFxStaticTextCharacter, zeroing its first three fields,
// initializing its StringLH member, and setting its 4-byte tag to (0, 255, 255, 255).
GFxStaticTextCharacter::GFxStaticTextCharacter()
    : unk00(0)
    , unk08(0)
    , unk10(0)
    , text() {
    ColorTag value;
    value.c = 0xFF;
    value.b = 0xFF;
    value.a = 0;
    value.d = 0xFF;
    color = value;
}
