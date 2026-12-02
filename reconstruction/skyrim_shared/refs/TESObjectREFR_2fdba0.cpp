// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x2fdba0 TESObjectREFR::sub_1402A3E60
// CI hash: 0x2fdba0 ?sub_1402A3E60@TESObjectREFR@@QEAAXXZ
// Adapted bodies: none
#include "TESObjectREFR_2fdba0.h"

// Scales the frame delta by the global time multiplier and forwards it to vtable slot 0x7D.
void TESObjectREFR::sub_1402A3E60() {
    const float delta = g_frameDelta;
    const float scaled = g_globalTimeManager->GetGlobalTimeMultiplier() * delta;
    VFunc7D(scaled);
}
