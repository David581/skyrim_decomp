// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, CrashLogger PDB names and community declarations
// NiAVObject, NiNode: CRASHLOGGER_PDB(59818@2026.10.24)
// AsNode, children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ChildArray, entries, capacity, firstFree, used, growBy, gap08, Slot01, Slot02, VisitResult, kKeepGoing, kHalt, kPrune, NodeVisitFunction, VisitNodeSubtree: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;

// Result a scene-graph visitor returns for one object.
enum class VisitResult : std::uint32_t
{
    kKeepGoing = 0,
    kHalt = 1,
    kPrune = 2,
};

class NiAVObject
{
public:
    using NodeVisitFunction = VisitResult (*)(NiNode* node);

    virtual ~NiAVObject();     // 00
    virtual void    Slot01();  // 01
    virtual void    Slot02();  // 02
    virtual NiNode* AsNode();  // 03

    static VisitResult VisitNodeSubtree(NiAVObject* object, NodeVisitFunction visit);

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
