// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x7fe3c0 TESObjectREFR::ClampAndSetRotationX
// CI hash: 0x7fe3c0 ?ClampAndSetRotationX@TESObjectREFR@@QEAAXM@Z
// Adapted bodies: none
#include "FlameProjectile_7fe3c0.h"

// Clamps the X rotation angle to [-1.553343f, 1.553343f] and delegates to TESObjectREFR::SetRotationX.
// Owner is TESObjectREFR rather than FlameProjectile because its only call is TESObjectREFR::SetRotationX on this.
void TESObjectREFR::ClampAndSetRotationX(float a_angle) {
    if (a_angle >= -1.553343f) {
        if (a_angle > 1.553343f) {
            SetRotationX(1.553343f);
        } else {
            SetRotationX(a_angle);
        }
    } else {
        SetRotationX(-1.553343f);
    }
}
