// Source exposure: mixed (community declarations; Fallout 4 sibling decompilation; CrashLogger PDB names; the pinned image listing; sibling bodies named by the origin check only, not opened).
// Code origin: the constructor is adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_1_f2.cpp:82
// ActorAndProcess: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the class sits in ProcessLists there
// actor, process, delta: GUESS(low); members with these roles have other names in the Fallout 4 body
// VATS, mode, target, g_vats31a5720: GUESS(low); the class and members have the roles the Fallout 4 body gives them
// VATS::GetGlobalTimeMultiplier: CRASHLOGGER_PDB(59818@2026.10.24)
// BSHandleRefObject, TESForm, TESObjectREFR, Actor, AIProcess, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the members used here are declared
// g_scale3275608, kPlayback, unk00, unk08, unk0C, unk24, refCount, Retain: GUESS(low); g_scale3275608 is the name reconstruction/unmapped/support/FreeFunction_7c7010.h gives the frame time
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:19 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class AIProcess;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    // The count is shared across threads.
    void IncRefCount() { _InterlockedIncrement(&refCount); }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};

// A counted reference; the copy has the form of the merged unit reconstruction/bsscript/SkyrimVM_9ddd80.h.
template <class T>
class NiPointer
{
public:
    NiPointer(const NiPointer& a_other) : ptr(a_other.ptr)
    {
        ptr = Retain(a_other.ptr);
    }
    ~NiPointer();

    T* get() const { return ptr; }

private:
    // Takes a reference on the object, if there is one, and returns it.
    static T* Retain(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    T* ptr;  // 00
};

// The targeting mode's state; only what this constructor reads is declared.
class VATS
{
public:
    enum Mode : std::uint32_t
    {
        kPlayback = 4
    };

    float GetGlobalTimeMultiplier();  // callee at 0x8083d0

    std::uint8_t unk00[0x20];  // 00
    Mode         mode;         // 20
    std::uint8_t unk24[0x74];  // 24
    Actor*       target;       // 98
};
static_assert(offsetof(VATS, mode) == 0x20, "VATS::mode offset");
static_assert(offsetof(VATS, target) == 0x98, "VATS::target offset");

extern VATS* g_vats31a5720;   // 0x31a5720
extern float g_scale3275608;  // 0x3275608; the frame time in seconds

// One actor to update, with its process and the time to advance it by.
struct ActorAndProcess
{
    ActorAndProcess(const NiPointer<Actor>& a_actor, AIProcess* a_process, float a_delta);  // compared: 0x7887b0

    NiPointer<Actor> actor;    // 00
    AIProcess*       process;  // 08
    float            delta;    // 10
};
static_assert(offsetof(ActorAndProcess, delta) == 0x10, "ActorAndProcess::delta offset");
