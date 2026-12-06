// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, CrashLogger PDB layouts and community declarations
// NiAVObject, NiNode, BSGeometry, NiAlphaProperty, Setting, alphaProperty, alphaThreshold: CRASHLOGGER_PDB(59818@2026.10.24)
// AsNode, AsGeometry, children, BSVisitControl, kContinue, kStop, TraverseScenegraphGeometries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ChildArray, entries, capacity, firstFree, used, growBy, gap08, gap110, gap00, Slot01, Slot02, Slot04, Slot05, Slot06, SettingValue, asInt, asFloat, settingValue, settingName: GUESS(low) STANDIN
// FloraAlphaVisitor, harvested, floraEmptyAlpha2079048, floraFullAlpha2079060: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;
class BSGeometry;

enum class BSVisitControl : std::uint32_t
{
    kContinue = 0,
    kStop = 1,
};

// A game setting: its value sits at +08 and its name pointer at +10.
class Setting
{
public:
    virtual ~Setting();

    union SettingValue
    {
        std::int32_t asInt;
        float        asFloat;
    };

    // 08
    SettingValue settingValue;
    // 10
    const char*  settingName;
};
static_assert(0x18 == sizeof(Setting), "setting size");

// The two flora alpha thresholds (integer settings).
extern Setting floraEmptyAlpha2079048;
extern Setting floraFullAlpha2079060;

class NiAlphaProperty
{
public:
    // 00
    std::uint8_t gap00[0x32];
    // 32
    std::uint8_t alphaThreshold;
};
static_assert(0x32 == offsetof(NiAlphaProperty, alphaThreshold), "alpha threshold offset");

class NiAVObject
{
public:
    virtual ~NiAVObject();             // 00
    virtual void        Slot01();      // 01
    virtual void        Slot02();      // 02
    virtual NiNode*     AsNode();      // 03
    virtual void        Slot04();      // 04
    virtual void        Slot05();      // 05
    virtual void        Slot06();      // 06
    virtual BSGeometry* AsGeometry();  // 07

    // 008
    std::uint8_t gap08[0x108];
};
static_assert(0x110 == sizeof(NiAVObject), "scene object size");

// The node's growable child list; slots below firstFree are in use.
class ChildArray
{
public:
    virtual ~ChildArray();

    NiAVObject* operator[](std::uint32_t index) const { return entries[index]; }

    // 08
    NiAVObject**  entries;
    // 10
    std::uint16_t capacity;
    // 12
    std::uint16_t firstFree;
    // 14
    std::uint16_t used;
    // 16
    std::uint16_t growBy;
};
static_assert(0x18 == sizeof(ChildArray), "child list size");

class NiNode : public NiAVObject
{
public:
    // 110
    ChildArray children;
};
static_assert(0x110 == offsetof(NiNode, children), "child list offset");

class BSGeometry : public NiAVObject
{
public:
    // 110
    std::uint8_t gap110[0x10];
    // 120
    NiAlphaProperty* alphaProperty;
};
static_assert(0x120 == offsetof(BSGeometry, alphaProperty), "alpha property offset");

// Calls the visitor on every geometry below an object, depth first, until a
// visitor asks to stop.
template <class Visitor>
BSVisitControl TraverseScenegraphGeometries(NiAVObject* object, Visitor& visitor)
{
    BSVisitControl result = BSVisitControl::kContinue;
    if (object) {
        BSGeometry* geometry = object->AsGeometry();
        if (geometry) {
            result = visitor(geometry);
        } else {
            NiNode* node = object->AsNode();
            if (node) {
                const std::uint32_t count = node->children.firstFree;
                for (std::uint32_t i = 0; i < count && result != BSVisitControl::kStop; ++i) {
                    result = TraverseScenegraphGeometries(node->children[i], visitor);
                }
            }
        }
    }
    return result;
}

// Swaps a geometry's alpha threshold between the full and the empty flora
// values: to empty once harvested, back to full otherwise.
struct FloraAlphaVisitor
{
    bool harvested;

    BSVisitControl operator()(BSGeometry* geometry) const
    {
        NiAlphaProperty* alpha = geometry->alphaProperty;
        if (alpha) {
            if (harvested) {
                if (alpha->alphaThreshold == floraFullAlpha2079060.settingValue.asInt) {
                    alpha->alphaThreshold = static_cast<std::uint8_t>(floraEmptyAlpha2079048.settingValue.asInt);
                }
            } else if (alpha->alphaThreshold == floraEmptyAlpha2079048.settingValue.asInt) {
                alpha->alphaThreshold = static_cast<std::uint8_t>(floraFullAlpha2079060.settingValue.asInt);
            }
        }
        return BSVisitControl::kContinue;
    }
};
