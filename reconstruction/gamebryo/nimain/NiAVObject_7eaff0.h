// Source exposure: mixed (sibling decompilation; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body; checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// NiObject, NiAVObject, NiNode, NiPSysModifier: EXE_RTTI
// GetRTTI, AsNode: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject::GetLargestModifierSetting, NiObject::IsKindOf: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); bodies adapted from the two sibling functions opened while drafting; the names are our guesses
// NiRTTI, ownName, parentRTTI, g_particleSystemRtti331f190, g_settingModifierRtti331f1a0, SettingModifier331f1a0, setting, ModifierLink, nextLink, prevLink, modifier, ParticleSystemPart, modifierHead, modifierTail, modifierCount, GetModifierAt: GUESS(low)
// Slot01, gap08, gap10, gap110, ChildAt, childList, childrenCapacity, childrenSize: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:13707 (file opened while drafting)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:13696 (file opened while drafting)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:25926 (resemblance found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;

struct NiRTTI
{
    const char*   ownName;
    const NiRTTI* parentRTTI;
};

// stand-ins for two type descriptors, compared by address only
extern NiRTTI g_particleSystemRtti331f190;
extern NiRTTI g_settingModifierRtti331f1a0;

class NiObject
{
public:
    virtual ~NiObject();                   // 00
    virtual void          Slot01();        // 01
    virtual const NiRTTI* GetRTTI() const; // 02

    // Whether this object's type is the given type or derives from it.
    bool IsKindOf(const NiRTTI* type) const
    {
        for (const NiRTTI* rtti = GetRTTI(); rtti; rtti = rtti->parentRTTI) {
            if (rtti == type) {
                return true;
            }
        }
        return false;
    }

    // 08
    std::uint8_t gap08[0x8];
};

class NiPSysModifier : public NiObject
{
public:
    // 10
    std::uint8_t gap10[0x30];
};

// stand-in for the modifier type the search accepts
class SettingModifier331f1a0 : public NiPSysModifier
{
public:
    // 40
    float setting;
};
static_assert(offsetof(SettingModifier331f1a0, setting) == 0x40, "setting sits at 0x40");

struct ModifierLink
{
    ModifierLink*   nextLink;
    ModifierLink*   prevLink;
    NiPSysModifier* modifier;
};

class NiAVObject : public NiObject
{
public:
    virtual NiNode* AsNode();  // 03

    static float GetLargestModifierSetting(NiAVObject* object);

    // 010
    std::uint8_t gap10[0x100];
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

// stand-in for the particle system part that holds the modifier list
class ParticleSystemPart : public NiAVObject
{
public:
    // The modifier at a list position, or null past the end.
    NiPSysModifier* GetModifierAt(std::uint32_t index) const
    {
        std::uint32_t position = 0;
        for (ModifierLink* link = modifierHead; link;) {
            NiPSysModifier* const* slot = &link->modifier;
            link = link->nextLink;
            if (position++ == index) {
                return *slot;
            }
        }
        return nullptr;
    }

    // 110
    std::uint8_t  gap110[0x58];
    // 168
    ModifierLink* modifierHead;
    // 170
    ModifierLink* modifierTail;
    // 178
    std::uint32_t modifierCount;
};
static_assert(offsetof(ParticleSystemPart, modifierCount) == 0x178, "modifier count sits at 0x178");
