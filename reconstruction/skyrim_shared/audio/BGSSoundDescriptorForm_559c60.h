// Source exposure: mixed (community declarations, cited public symbols, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and type names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSoundDescriptorForm, BSAudioManager, BSAudioManager::GetSingleton, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSoundDescriptorForm::DoAudibilityTest, BGSSoundDescriptorForm::GetMaxAudibleDistance: SYMBOLS(tesv-2013-map)
// BSAudioManager::GetListenerPosition, a_descriptor, a_pos: GUESS(low)
#pragma once

#include <cstddef>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");
static_assert(offsetof(NiPoint3, x) == 0x0, "NiPoint3::x offset");
static_assert(offsetof(NiPoint3, y) == 0x4, "NiPoint3::y offset");
static_assert(offsetof(NiPoint3, z) == 0x8, "NiPoint3::z offset");

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();               // callee at 0xcca610
    const NiPoint3*        GetListenerPosition() const;  // callee at 0xcccf30
};

class BGSSoundDescriptorForm
{
public:
    float GetMaxAudibleDistance() const;  // callee at 0x32a7a0

    static bool DoAudibilityTest(const BGSSoundDescriptorForm* a_descriptor, const NiPoint3& a_pos);  // compared: 0x559c60
};
