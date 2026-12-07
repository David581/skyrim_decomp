// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, CrashLogger PDB layouts and community declarations
// NiAVObject, NiNode, NiObjectNET, NiProperty, NiTimeController, BSGeometry, alphaProperty, shaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// AsNode, AsGeometry, children, controllers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ChildArray, entries, capacity, firstFree, used, growBy, gap08, gap20, gap110, Slot01, Slot02, Slot04, Slot05, Slot06, HasControllersRecursive: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;
class BSGeometry;
class NiTimeController;

class NiObjectNET
{
public:
    virtual ~NiObjectNET();  // 00

    // 08
    std::uint8_t      gap08[0x10];
    // 18
    NiTimeController* controllers;
};
static_assert(0x18 == offsetof(NiObjectNET, controllers), "controller list head");

class NiProperty : public NiObjectNET
{
};

class NiAVObject : public NiObjectNET
{
public:
    virtual void        Slot01();      // 01
    virtual void        Slot02();      // 02
    virtual NiNode*     AsNode();      // 03
    virtual void        Slot04();      // 04
    virtual void        Slot05();      // 05
    virtual void        Slot06();      // 06
    virtual BSGeometry* AsGeometry();  // 07

    static bool HasControllersRecursive(NiAVObject* object);

    // 020
    std::uint8_t gap20[0xF0];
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
    NiProperty*  alphaProperty;
    // 128
    NiProperty*  shaderProperty;
};
static_assert(0x128 == offsetof(BSGeometry, shaderProperty), "shader property offset");
