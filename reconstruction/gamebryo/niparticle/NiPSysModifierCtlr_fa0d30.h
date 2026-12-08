// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below
// NiPSysModifierCtlr, InterpTargetIsCorrectType: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRTTI, name, baseRTTI, NiRefObject, DeleteThis, NiObject, GetRTTI, NiObjectNET, NiParticleSystem, NiRTTI_NiParticleSystem, modifierList, NiTListItem, next, prev, element, NiTListBase, head, tail, NiPSysModifier: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the modifier list is reduced to its list base
// BSFixedString, empty, data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the image calls empty out of line
// NiTimeController, target: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// modifierName, refCount, unknown*: GUESS(low); the interned name the controller looks up and unresolved storage
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    bool empty() const;

    bool operator==(const BSFixedString& a_rhs) const { return data == a_rhs.data; }

    const char* data;  // 00
};

class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

extern const NiRTTI NiRTTI_NiParticleSystem;

class NiRefObject
{
public:
    virtual ~NiRefObject();  // 00
    virtual void DeleteThis();  // 01

    std::uint32_t refCount;  // 08
};

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02
};

class NiObjectNET : public NiObject
{
public:
    BSFixedString name;  // 10
};

template <class T>
class NiTListItem
{
public:
    NiTListItem* next;  // 00
    NiTListItem* prev;  // 08
    T            element;  // 10
};

class NiPSysModifier : public NiObject
{
public:
    BSFixedString name;  // 10
};

template <class T>
class NiTListBase
{
public:
    NiTListItem<T>* head;  // 00
    NiTListItem<T>* tail;  // 08
};

class NiParticleSystem : public NiObjectNET
{
public:
    std::uint8_t                 unknown018[0x168 - 0x18];
    NiTListBase<NiPSysModifier*> modifierList;  // 168
};
static_assert(offsetof(NiParticleSystem, modifierList) == 0x168, "NiParticleSystem::modifierList offset");

class NiTimeController : public NiObject
{
public:
    std::uint8_t unknown010[0x38 - 0x10];
    NiObjectNET* target;  // 38
};
static_assert(offsetof(NiTimeController, target) == 0x38, "NiTimeController::target offset");

class NiPSysModifierCtlr : public NiTimeController
{
public:
    bool InterpTargetIsCorrectType(NiObjectNET* a_target) const;

    std::uint8_t  unknown040[0x50 - 0x40];
    BSFixedString modifierName;  // 50
};
static_assert(offsetof(NiPSysModifierCtlr, modifierName) == 0x50, "NiPSysModifierCtlr::modifierName offset");
