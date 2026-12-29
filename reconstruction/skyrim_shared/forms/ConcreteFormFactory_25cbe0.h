// Source exposure: mixed (community declarations; CrashLogger PDB names through the included headers; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing; ConcreteFormFactory.h and TESForm_2636c0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConcreteFormFactory, CreateImpl: from skyrim_shared/forms/ConcreteFormFactory.h, labelled there
// ArtObject, FormType, TESBoundObject, TESForm, TESModelTextureSwap: from skyrim_shared/forms/TESForm_2636c0.h, labelled there
// BGSArtObject: EXE_RTTI; the product named by the factory's type descriptor
// BGSArtObject::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSArtObject::BGSArtObject: EXE_RTTI; the inlined constructor takes its class name
// BGSArtObject::ArtType, kMagicCastingArt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the enumerator used here
// BGSArtObject::Data, artType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk6C: GUESS(low); the community header treats it as padding
#pragma once

#include <cstddef>

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class BGSArtObject : public TESBoundObject, public TESModelTextureSwap
{
public:
    enum class ArtType : std::uint32_t
    {
        kMagicCastingArt = 0
    };

    struct Data
    {
        ArtType artType;  // 0
    };
    static_assert(sizeof(Data) == 0x4, "BGSArtObject::Data size");

    // Builds the object and its model, records the form type and starts as casting art.
    BGSArtObject()
    {
        formType = FormType::ArtObject;
        data.artType = ArtType::kMagicCastingArt;
    }
    ~BGSArtObject() override;  // 00

    Data data;            // 68
    std::uint32_t unk6C;  // 6C
};
static_assert(offsetof(BGSArtObject, data) == 0x68, "BGSArtObject::data offset");
static_assert(sizeof(BGSArtObject) == 0x70, "the allocation size the creator requests");
