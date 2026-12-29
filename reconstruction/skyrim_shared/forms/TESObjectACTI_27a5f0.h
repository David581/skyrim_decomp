// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectACTI, TESBoundAnimObject: EXE_RTTI; the class has more bases after TESFullName, which this function does not touch and which are left out here
// TESObjectACTI::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0F of the TESObjectACTI vtable
// a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESFullName, BGSLoadFormBuffer: from the included header, labelled there
// TESBoundAnimObject::boundData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/world/TESObjectCELL_2c80e0.h"

class TESBoundAnimObject : public TESForm
{
public:
    std::int16_t boundData[6];  // 20
};
static_assert(sizeof(TESBoundAnimObject) == 0x30, "TESBoundAnimObject size");

class TESObjectACTI : public TESBoundAnimObject, public TESFullName
{
public:
    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // 0F
};
