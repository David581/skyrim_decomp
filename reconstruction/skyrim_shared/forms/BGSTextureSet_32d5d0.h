// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, using the shared allocation-context guard from reconstruction/bscore/AutoMemContext.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSTextureSet, TESBoundObject, TESObjectREFR: EXE_RTTI
// BGSTextureSet::UnClone3D: CRASHLOGGER_PDB(59818@2026.10.24)
// UnClone3D, TESBoundObject::UnClone3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kTextureSetContext: GUESS(low); that the base call lands in TESBoundObject is also a guess
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class TESObjectREFR;

class TESBoundObject
{
public:
    virtual void UnClone3D(TESObjectREFR* reference);
};

// Allocation context that texture set 3D is released under.
constexpr std::uint32_t kTextureSetContext = 0x5F;

class BGSTextureSet : public TESBoundObject
{
public:
    void UnClone3D(TESObjectREFR* reference) override;  // compared: 0x32d5d0
};
