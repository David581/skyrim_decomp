// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, run-time type names and community declarations through the included shared headers).
// Code origin: the scaling helper is adapted from the merged bshavok/bhkWorld_1049360.cpp; the rest is written from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: SetGamePoint105e020 from bhkWorld::GetOrigin in the merged bshavok/bhkWorld_1049360.cpp
// hkpAllCdPointCollector, hits, hkpRootCdPoint_3ffbe0, contact, hkContactPoint_3ffbe0, position, separatingNormal: from bshavok/hkpAllCdPointCollector_3ffbe0.h, labelled there; NiPoint3: from gamebryo/nimain/NiPoint3_331c458.h, labelled there
// GetContact105e020, SetGamePoint105e020, kHavokToGameScale, a_collector, a_index, a_position, a_normal, a_out, a_vector, point, scaled: GUESS(low)
#pragma once

#include <cstdint>

#include "bshavok/hkpAllCdPointCollector_3ffbe0.h"
#include "gamebryo/nimain/NiPoint3_331c458.h"

constexpr float kHavokToGameScale = 69.99125f;  // game units in one unit of the physics world

// Puts a vector of the physics world into game units, one component at a time.
inline void SetGamePoint105e020(NiPoint3& a_out, const hkVector4& a_vector)
{
    hkVector4 scaled;
    scaled.quad[0] = a_vector.quad[0] * kHavokToGameScale;
    a_out.x = scaled.quad[0];
    scaled.quad[1] = a_vector.quad[1] * kHavokToGameScale;
    a_out.y = scaled.quad[1];
    scaled.quad[2] = a_vector.quad[2] * kHavokToGameScale;
    a_out.z = scaled.quad[2];
}

// Where one of the collected contacts is, and its normal, both scaled to game units. The collector is presumably the one the
// neighbours use: the merged unmapped/support/ContactList_105dfd0.h has another view of it, without the place and the normal.
void GetContact105e020(const hkpAllCdPointCollector* a_collector, std::int32_t a_index, NiPoint3& a_position, NiPoint3& a_normal);  // compared: 0x105e020
