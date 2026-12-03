// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x3b4d10 TESFaction::Function3b4d10
// CI hash: 0x3b4d10 ?Function3b4d10@TESFaction@@QEAAXH@Z
// Adapted bodies: none
#include "TESFaction_3b4d10.h"

// Adds a_delta to iMajorCrime and notifies via virtual slot 0x0A with flag 0x80000000.
void TESFaction::Function3b4d10(std::int32_t a_delta) {
    iMajorCrime += a_delta;
    VFunc0A(0x80000000u);
}
