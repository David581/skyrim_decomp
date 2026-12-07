// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiNode, BSGeometry, BSShaderProperty, BSLightingShaderProperty, BSEffectShaderProperty: EXE_RTTI
// AsNode, AsGeometry, GetRTTI, SetFlags, EShaderPropertyFlag8, NiColor, emissiveColor, unk88, red, green, blue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::SetEmitColorInTree, NiRTTI, g_shaderTypeRtti33d49d8, g_effectShaderRtti33d4dc0, kOwnsEmitColor, kExternalEmit, kNoEffectEmitColor, kOwnsEmitColorMask, kExternalEmitMask, HasFlag, shaderFlags: GUESS(low)
// Slot01, Slot04..Slot06, gap08, gap40, gap88, gap110, ChildAt, childList, childrenCapacity, childrenSize, shaderProp: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;
class BSGeometry;
struct NiRTTI;

// stand-ins for the two shader type descriptors, compared by address only
extern NiRTTI g_shaderTypeRtti33d49d8;
extern NiRTTI g_effectShaderRtti33d4dc0;

struct NiColor
{
    float red;
    float green;
    float blue;
};
static_assert(sizeof(NiColor) == 0xC, "a colour is three floats");

// a bit position in the shader flag word; the enumerators are not modelled here
enum class EShaderPropertyFlag8 : std::uint32_t;

class BSShaderProperty
{
public:
    virtual ~BSShaderProperty();                // 00
    virtual void          Slot01();             // 01
    virtual const NiRTTI* GetRTTI() const;      // 02

    // the bits this unit touches, as positions and as masks
    static constexpr std::uint64_t kOwnsEmitColorMask = 1ull << 22;
    static constexpr std::uint64_t kExternalEmitMask = 1ull << 29;
    static constexpr EShaderPropertyFlag8 kOwnsEmitColor = static_cast<EShaderPropertyFlag8>(22);
    static constexpr EShaderPropertyFlag8 kExternalEmit = static_cast<EShaderPropertyFlag8>(29);
    static constexpr EShaderPropertyFlag8 kNoEffectEmitColor = static_cast<EShaderPropertyFlag8>(62);

    bool HasFlag(std::uint64_t mask) const { return (shaderFlags & mask) > 0; }

    void SetFlags(EShaderPropertyFlag8 flag, bool enable);

    // 08
    std::uint8_t  gap08[0x30];
    // 38
    std::uint64_t shaderFlags;
    // 40
    std::uint8_t  gap40[0x48];
};
static_assert(sizeof(BSShaderProperty) == 0x88, "shader property part ends at 0x88");

class BSEffectShaderProperty : public BSShaderProperty
{
public:
    // 88
    NiColor* unk88;
};

class BSLightingShaderProperty : public BSShaderProperty
{
public:
    // 88
    std::uint8_t gap88[0x68];
    // F0
    NiColor*     emissiveColor;
};
static_assert(offsetof(BSLightingShaderProperty, emissiveColor) == 0xF0, "emit colour sits at 0xF0");

class NiAVObject
{
public:
    virtual ~NiAVObject();              // 00
    virtual void        Slot01();       // 01
    virtual void        Slot02();       // 02
    virtual NiNode*     AsNode();       // 03
    virtual void        Slot04();       // 04
    virtual void        Slot05();       // 05
    virtual void        Slot06();       // 06
    virtual BSGeometry* AsGeometry();   // 07

    static std::uint32_t SetEmitColorInTree(NiAVObject* object, NiColor* const& color);

    // 008
    std::uint8_t gap08[0x108];
};
static_assert(sizeof(NiAVObject) == 0x110, "object part ends at 0x110");

class NiNode : public NiAVObject
{
public:
    NiAVObject* ChildAt(std::uint32_t index) const { return childList[index]; }

    // 110
    std::uint8_t  gap110[0x8];
    // 118
    NiAVObject**  childList;
    // 120
    std::uint16_t childrenCapacity;
    // 122
    std::uint16_t childrenSize;
};
static_assert(offsetof(NiNode, childrenSize) == 0x122, "child count sits at 0x122");

class BSGeometry : public NiAVObject
{
public:
    // 110
    std::uint8_t      gap110[0x18];
    // 128
    BSShaderProperty* shaderProp;
};
static_assert(offsetof(BSGeometry, shaderProp) == 0x128, "shader property sits at 0x128");
