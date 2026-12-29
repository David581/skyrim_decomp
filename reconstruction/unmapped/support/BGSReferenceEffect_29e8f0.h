// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included header and skyrim_shared/forms/ConcreteFormFactory_29e760.h; FO4 sibling source that resembles a body, not opened while drafting; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, apart from the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_9_f4.cpp:216 resembles BGSReferenceEffect::Data::Data (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BGSReferenceEffect::BGSReferenceEffect, InitializeData, Data::Data, Data::Reset, from their inlined copies in skyrim_shared/forms/ConcreteFormFactory_29e760.h
// TESForm, FormType, formType: from the included header, labelled there
// BGSReferenceEffect: EXE_RTTI
// BGSReferenceEffect::BGSReferenceEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSReferenceEffect::Data, InitializeData, data, artObject, effectShader, flags, BGSArtObject, TESEffectShader: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Data::Data, Reset, unk14: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim_shared/forms/TESForm_2636c0.h"

class BGSArtObject;
class TESEffectShader;

// An effect on an object in the world: a piece of art, a shader or both.
class BGSReferenceEffect : public TESForm
{
public:
    struct Data
    {
        // Starts without art, shader or flags.
        Data() { Reset(); }

        // Drops the art, the shader and the flags.
        void Reset()
        {
            artObject = nullptr;
            effectShader = nullptr;
            flags = 0;
        }

        BGSArtObject*    artObject;     // 00
        TESEffectShader* effectShader;  // 08
        std::uint32_t    flags;         // 10
        std::uint32_t    unk14;         // 14
    };

    BGSReferenceEffect();  // compared: 0x29e8f0
    ~BGSReferenceEffect() override;

    void InitializeData() override { data.Reset(); }

    Data data;  // 20
};
static_assert(sizeof(BGSReferenceEffect) == 0x38, "BGSReferenceEffect size");
