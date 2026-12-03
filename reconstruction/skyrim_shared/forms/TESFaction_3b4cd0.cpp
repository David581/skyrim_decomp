// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x3b4cd0 TESFaction::Function3b4cd0
// CI hash: 0x3b4cd0 ?Function3b4cd0@TESFaction@@QEAAXH@Z
// Adapted bodies: none
#include "TESFaction_3b4cd0.h"

// Adds a_delta to iMinorCrime and notifies via virtual slot 0x0A with flag 0x80000000.
void TESFaction::Function3b4cd0(std::int32_t a_delta) {
    iMinorCrime += a_delta;
    VFunc0A(0x80000000u);
}
