// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, CrashLogger PDB layouts and community declarations
// NiAVObject, NiNode, BSFadeNode: CRASHLOGGER_PDB(59818@2026.10.24)
// AsNode, children, BSVisitControl, kContinue, kStop, TraverseScenegraphObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ChildArray, entries, capacity, firstFree, used, growBy, gap08, Slot01, Slot02, ClearAndStopVisitor, flag: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;

// Placeholder for the queue's class name; the walk itself is a free template.
class BSFadeNode
{
};

enum class BSVisitControl : std::uint32_t
{
    kContinue = 0,
    kStop = 1,
};

class NiAVObject
{
public:
    virtual ~NiAVObject();     // 00
    virtual void    Slot01();  // 01
    virtual void    Slot02();  // 02
    virtual NiNode* AsNode();  // 03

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

// Calls the visitor on an object and then on its children, depth first, until
// a visitor asks to stop.
template <class Visitor>
BSVisitControl TraverseScenegraphObjects(NiAVObject* object, Visitor& visitor)
{
    BSVisitControl result = BSVisitControl::kContinue;
    if (object) {
        result = visitor(object);
        NiNode* node = object->AsNode();
        if (node) {
            const std::uint32_t count = node->children.firstFree;
            for (std::uint32_t i = 0; i < count && result != BSVisitControl::kStop; ++i) {
                result = TraverseScenegraphObjects(node->children[i], visitor);
            }
        }
    }
    return result;
}

// Clears its flag at the first object it sees and stops the walk there.
struct ClearAndStopVisitor
{
    bool flag;

    BSVisitControl operator()(NiAVObject*)
    {
        flag = false;
        return BSVisitControl::kStop;
    }
};
