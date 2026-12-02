// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSArtObject, ::InitItemImpl, TESBoundObject, TESModelTextureSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSArtObject::InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// TESBoundObject::unk20, ::unk28, TESModelTextureSwap::InitSwap, BGSArtObject::SetFormFlag: GUESS(low)
#pragma once

#include <cstdint>

#include "TESForm.h"

class TESBoundObject : public TESForm {
public:
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(TESBoundObject) == 0x30, "layout");

class TESModelTextureSwap : public BaseFormComponent {
public:
    void InitSwap(TESForm* a_form);
};

class BGSArtObject :
    public TESBoundObject,
    public TESModelTextureSwap {
public:
    void InitItemImpl() override;  // 13
    void SetFormFlag(bool a_set);
};
