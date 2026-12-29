// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMaterialType, BGSMaterialType::GetMaterialType, BGSMaterialType::materialName, a_materialID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetMaterialName, a_name, g_emptyText1b58020: GUESS(low); the owner of the compared function is not known, so it is declared free
// BSFixedString: from bscore/BSFixedString.h, labelled there
// BGSMaterialType::unk00, BGSMaterialType::unk08, BGSMaterialType::unk10, BGSMaterialType::unk18, BGSMaterialType::unk20: GUESS(low); not used here, the types are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

// the empty text the image shares between many callers
extern const char g_emptyText1b58020[];

class BGSMaterialType
{
public:
    static BGSMaterialType* GetMaterialType(std::uint32_t a_materialID);  // callee at 0x3226f0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    BSFixedString materialName;  // 28
};
static_assert(offsetof(BGSMaterialType, materialName) == 0x28, "BGSMaterialType::materialName offset");

// Hands out the name of the material with this id, or an empty name, and tells whether the material exists.
bool GetMaterialName(std::uint32_t a_materialID, BSFixedString& a_name);  // compared: 0x3227e0
