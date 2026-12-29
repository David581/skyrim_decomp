// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenAnimationData, BSFaceGenAnimationData::~BSFaceGenAnimationData, BSFaceGenAnimationData::GetRTTI, NiExtraData, NiExtraData::name, NiRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFaceGenAnimationData::SetExpressionOverride, exprOverride: CRASHLOGGER_PDB(59818@2026.10.24)
// Function4246c0, unk18, unk21F, a_index, a_value, a_values, expressions: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/NiObject.h"

class NiRTTI;

// Partial view of NiObject-derived extra data carrying a name pointer.
class NiExtraData : public NiObject
{
public:
    const char* name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

// Animation state and expression overrides for a facegen head.
class BSFaceGenAnimationData : public NiExtraData
{
public:
    virtual ~BSFaceGenAnimationData();
    virtual const NiRTTI* GetRTTI() const;

    void Function4246c0(const float* a_values);  // external: 0x4246c0

    // Overrides all facial expressions with a single weighted expression index, or clears them when a_index is -1.
    void SetExpressionOverride(std::int32_t a_index, float a_value);  // compared: 0x4248d0

    std::uint8_t unk18[0x206];  // 018
    bool         exprOverride;  // 21E
    std::uint8_t unk21F[0x11];  // 21F
};
static_assert(offsetof(BSFaceGenAnimationData, exprOverride) == 0x21E, "BSFaceGenAnimationData::exprOverride offset");
static_assert(sizeof(BSFaceGenAnimationData) == 0x230, "BSFaceGenAnimationData size");
