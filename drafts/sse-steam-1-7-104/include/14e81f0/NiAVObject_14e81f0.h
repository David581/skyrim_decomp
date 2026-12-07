// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiNode, BSGeometry, BSShaderProperty: EXE_RTTI
// lastRenderPassState: CRASHLOGGER_PDB(59818@2026.10.24)
// AsNode, AsGeometry, GetRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot01, Slot04..Slot06, gap08, unk110, shaderProp, shaderFlags, ChangeFlagBit, childList, childrenCapacity, childrenSize: GUESS(low)
// NiAVObject::SetShaderFlagInTree, NiRTTI, g_shaderTypeRtti33d49d8: GUESS(low); the stand-in RTTI is compared by address only
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;
class BSGeometry;
struct NiRTTI;

// stand-in for the shader type whose descriptor the function compares against
extern NiRTTI g_shaderTypeRtti33d49d8;

class BSShaderProperty
{
public:
    virtual ~BSShaderProperty();                // 00
    virtual void          Slot01();             // 01
    virtual const NiRTTI* GetRTTI() const;      // 02

    // Sets or clears one shader flag bit; a change invalidates the cached render pass state.
    bool ChangeFlagBit(std::uint32_t bit, bool enable)
    {
        const std::uint64_t mask = 1ull << bit;
        const bool wasSet = (shaderFlags & mask) != 0;
        if (enable) {
            if (!wasSet) {
                lastRenderPassState = 0x7FFFFFFF;
                shaderFlags |= mask;
                return true;
            }
        } else if (wasSet) {
            lastRenderPassState = 0x7FFFFFFF;
            shaderFlags &= ~mask;
            return true;
        }
        return false;
    }

    // 08
    std::uint8_t  gap08[0x2C];
    // 34
    std::int32_t  lastRenderPassState;
    // 38
    std::uint64_t shaderFlags;
};
static_assert(offsetof(BSShaderProperty, shaderFlags) == 0x38, "flag word sits at 0x38");

class NiAVObject
{
public:
    virtual ~NiAVObject();                      // 00
    virtual void          Slot01();             // 01
    virtual const NiRTTI* GetRTTI() const;      // 02
    virtual NiNode*       AsNode();             // 03
    virtual void          Slot04();             // 04
    virtual void          Slot05();             // 05
    virtual void          Slot06();             // 06
    virtual BSGeometry*   AsGeometry();         // 07

    static bool SetShaderFlagInTree(NiAVObject* object, std::uint32_t bit, bool enable, bool requireType);

    // 008
    std::uint8_t gap08[0x108];
};
static_assert(sizeof(NiAVObject) == 0x110, "object part ends at 0x110");

class NiNode : public NiAVObject
{
public:
    // 110
    std::uint8_t  unk110[0x8];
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
    std::uint8_t      unk110[0x18];
    // 128
    BSShaderProperty* shaderProp;
};
static_assert(offsetof(BSGeometry, shaderProp) == 0x128, "shader property sits at 0x128");
