// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// PlayerCharacter, TESImageSpaceModifier, ImageSpaceModifierInstanceForm: EXE_RTTI
// TESImageSpaceModifier::Apply, TESImageSpaceModifier::Remove, LookupByEditorID: CRASHLOGGER_PDB(59818@2026.10.24)
// strength: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function746cb0, PointerArray746cb0, g_imodNameFormat746cb0, g_imodThreshold17ed698, IsStrong746cb0, data, capacity, unk0C, size, unk14, gap00, gap18, animationImods, animationImodInstances, imodIndex, amount, editorID, strengthValue, attachTo, instance, imod, imods: GUESS(low)
#pragma once

#include <cmath>
#include <cstdint>
#include <cstdio>

class NiAVObject;
class TESImageSpaceModifier;

class ImageSpaceModifierInstanceForm
{
public:
    std::uint8_t gap00[0x14];
    // 0x14
    float strength;
};

class TESImageSpaceModifier
{
public:
    static ImageSpaceModifierInstanceForm* Apply(TESImageSpaceModifier* imod, float strengthValue, NiAVObject* attachTo);
    static void Remove(TESImageSpaceModifier* imod);
};

TESImageSpaceModifier* LookupByEditorID(const char* editorID);

extern const char g_imodNameFormat746cb0[];
extern const float g_imodThreshold17ed698;

inline bool IsStrong746cb0(float amount)
{
    return std::fabs(amount) > g_imodThreshold17ed698;
}

template <class T>
struct PointerArray746cb0
{
    T** data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t size;
    std::uint32_t unk14;
};

class PlayerCharacter
{
public:
    void Function746cb0(std::uint16_t imodIndex, float amount);

    std::uint8_t gap00[0x550];
    // 0x550
    PointerArray746cb0<TESImageSpaceModifier> animationImods;
    // 0x568
    PointerArray746cb0<ImageSpaceModifierInstanceForm> animationImodInstances;
};
