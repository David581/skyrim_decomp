// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysModifier: EXE_RTTI
// NiRefObject, NiObject, BSFixedString, ORDER, NiPSysModifier::name, order, target, active, _refCount, _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysModifier::NiPSysModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// ORDER holds only the values this unit names; unk0C, NiParticleSystem: GUESS(low)
// unk0C, unk1C: GUESS(low)
// DeleteThis, kGeneral: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class NiParticleSystem;

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;
};

class NiObject : public NiRefObject
{
public:
    NiObject();
};

// An interned string; the destructor and assignment live out of line.
class BSFixedString
{
public:
    BSFixedString() : _data(nullptr) {}
    ~BSFixedString();

    BSFixedString& operator=(const BSFixedString& a_other);

    const char* _data;  // 00
};

enum class ORDER : std::uint32_t
{
    kGeneral = 3000
};

class NiPSysModifier : public NiObject
{
public:
    NiPSysModifier(const BSFixedString& a_name, ORDER a_order);

    BSFixedString     name;    // 10
    ORDER             order;   // 18
    std::uint32_t     unk1C;
    NiParticleSystem* target;  // 20
    bool              active;  // 28
};
static_assert(offsetof(NiPSysModifier, order) == 0x18, "order offset");
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");
