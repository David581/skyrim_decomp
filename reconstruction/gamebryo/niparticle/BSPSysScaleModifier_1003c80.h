// Source exposure: mixed (pinned image listing; RTTI of the pinned image).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysScaleModifier, NiPSysModifier: EXE_RTTI
// BSPSysScaleModifier::BSPSysScaleModifier: OBSERVED
// NiPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// scaleData: GUESS(low)
#pragma once

#include <cstddef>

#include "NiPSysModifier_fa12b0.h"

// Only the part of the counted reference this unit needs: it starts empty.
template <class T>
class NiPointer
{
public:
    T* _ptr{ nullptr };  // 0
};

class BSPSysScaleModifier : public NiPSysModifier
{
public:
    BSPSysScaleModifier();  // compared: 0x1003c80
    ~BSPSysScaleModifier() override;

    // The scale curve object; the copy routine treats it as a counted reference.
    NiPointer<NiRefObject> scaleData;  // 30
};
static_assert(offsetof(BSPSysScaleModifier, scaleData) == 0x30, "BSPSysScaleModifier::scaleData offset");
