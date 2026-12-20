// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: drafted from the pinned image listing and the CrashLogger PDB layout; no upstream code adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/forms/TESBoundAnimObject.h for TESBoundAnimObject.
// TESSound, TESSound::ctor, TESSound::~TESSound, TESSound::InitializeData, TESSound::Load, TESSound::InitItemImpl, TESSound::SetFormEditorID, TESSound::UnClone3D, TESSound::Clone3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESSound::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// descriptor: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/forms/TESBoundAnimObject.h"

class NiAVObject;
class BGSSoundDescriptorForm;

class TESSound : public TESBoundAnimObject
{
public:
    virtual ~TESSound() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void InitItemImpl() ;  // 13
    virtual bool SetFormEditorID(const char* a_str) ;  // 33
    virtual void UnClone3D(TESObjectREFR* a_ref) ;  // 41
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref) ;  // 4A
    TESSound();  // compared: 0x3885c0

    BGSSoundDescriptorForm* descriptor;  // 30
};
static_assert(sizeof(TESSound) == 0x38, "TESSound size");
