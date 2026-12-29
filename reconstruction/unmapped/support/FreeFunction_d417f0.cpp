// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xd417f0 AppendCharacter_d417f0
// CI hash: 0xd417f0 ?AppendCharacter_d417f0@@YAXAEAVGFxInputQueue_d41d10@@IE@Z
// Adapted bodies: none
#include "FreeFunction_d417f0.h"

// Enqueue a character press without a physical key code.
void AppendCharacter_d417f0(GFxInputQueue_d41d10& queue, unsigned character, unsigned char keyboard)
{
    auto entry = queue.AddEntry();
    entry->type = GFxInputQueue_d41d10::KeyEntry::kKey;
    entry->code = 0;
    entry->ascii = 0;
    entry->specialKeys = 0x80;
    entry->character = character;
    entry->keyboardIndex = keyboard;
    entry->isDown = true;
}
