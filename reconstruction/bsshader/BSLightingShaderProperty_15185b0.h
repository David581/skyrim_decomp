// Source exposure: mixed (CrashLogger PDB names and layout; the sibling Fallout 4 decompilation; community declarations through the included headers; the pinned image listing; sibling bodies of the Fallout 4 decompilation named by the origin check only, not opened).
// Code origin: adapted from the Fallout 4 decompilation (BSLightingShaderProperty::CopyMembers); layouts and offsets from the PDB and the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427c0000_c_o2.cpp:388
// BSLightingShaderProperty, CreateClone, emissiveColor, emissiveMult, forcedDarkness, specularLODFade, envmapLODFade, projectedUVParams, projectedUVColor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShaderProperty_15185b0: STANDIN GUESS(low); the class is BSShaderProperty, whose merged header does not declare CopyMembers
// CopyMembers, ReplaceEmitColor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiColor, NiColorA, red, green, blue, alpha, kOwnEmit, unk108, unk12C, a_cloning: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CopyLightingMembers, OwnsEmitColor, unk88, a_dest, a_color, a_bytes: GUESS(low)
// Adapted bodies: CopyMembers from the sibling source above. The origin check reports the bodies below as similar too; those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427c0000_c_f4.cpp:82 resembles BSLightingShaderProperty::CreateClone (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_8_f5_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:177 resembles BSLightingShaderProperty::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bsshader/BSShaderProperty.h"

struct NiColor
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};

struct NiColorA
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

// The flag of a property that owns its emissive colour.
constexpr EShaderPropertyFlag8 kOwnEmit = static_cast<EShaderPropertyFlag8>(22);

class BSShaderProperty_15185b0 : public BSShaderProperty
{
public:
    void CopyMembers(BSShaderProperty* a_dest, NiCloningProcess& a_cloning);  // compared callee: 0x14e72d0
};

class BSLightingShaderProperty : public BSShaderProperty_15185b0
{
public:
    BSLightingShaderProperty();  // compared callee: 0x1518dd0
    ~BSLightingShaderProperty() override;

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17; compared: 0x15185b0

    void CopyMembers(BSLightingShaderProperty* a_dest, NiCloningProcess& a_cloning);  // compared: 0x1518700

    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_bytes) throw()
    {
        return MemoryManager::Instance().Allocate(a_bytes, 0, false);
    }

    bool OwnsEmitColor() const { return (flags & (1ull << static_cast<std::uint32_t>(kOwnEmit))) > 0; }

    // Shares a colour that belongs to another property.
    void ReplaceEmitColor(NiColor* a_color)
    {
        if (OwnsEmitColor()) {
            delete emissiveColor;
        }
        emissiveColor = a_color;
        SetFlags(kOwnEmit, false);
    }

    // Copies what this class adds to its base.
    void CopyLightingMembers(BSLightingShaderProperty* a_dest) const
    {
        if (OwnsEmitColor()) {
            *a_dest->emissiveColor = *emissiveColor;
        } else {
            a_dest->ReplaceEmitColor(emissiveColor);
        }
        a_dest->projectedUVParams = projectedUVParams;
        a_dest->projectedUVColor = projectedUVColor;
        a_dest->emissiveMult = emissiveMult;
    }

    std::uint8_t  unk88[0x68];        // 088
    NiColor*      emissiveColor;      // 0F0
    float         emissiveMult;       // 0F8
    float         forcedDarkness;     // 0FC
    float         specularLODFade;    // 100
    float         envmapLODFade;      // 104
    std::uint32_t unk108;             // 108
    NiColorA      projectedUVParams;  // 10C
    NiColorA      projectedUVColor;   // 11C
    std::uint8_t  unk12C[0x34];       // 12C
};
static_assert(offsetof(BSLightingShaderProperty, emissiveColor) == 0xF0, "BSLightingShaderProperty::emissiveColor offset");
static_assert(offsetof(BSLightingShaderProperty, projectedUVParams) == 0x10C, "BSLightingShaderProperty::projectedUVParams offset");
static_assert(sizeof(BSLightingShaderProperty) == 0x160, "the allocation size CreateClone requests");
