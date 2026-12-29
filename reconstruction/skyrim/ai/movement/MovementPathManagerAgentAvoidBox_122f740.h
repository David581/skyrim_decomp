// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; Fallout 4 sibling (f4_decomp) bodies; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation cited below, checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_b_o2.cpp:415
// MovementPathManagerAgentAvoidBox, MovementPathManagerAgent, MovementAgent, IMovementPathManagerAgent, IPipelineStageInterface: EXE_RTTI
// BSPathingRequest, BSPathingRequest::actorAttributes, BSPathingRequest::defaultParameters, BSPathingActorAttributes, BSPathingActorAttributes::radius, BSPathingActorAttributes::height, BSPathingActorAttributes::lockData, BSPathingActorAttributes::data: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer, BSIntrusiveRefCounted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// MovementPathManagerAgentAvoidBox::radius, MovementPathManagerAgentAvoidBox::lock, MovementPathManagerAgentAvoidBox::active: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTSmartPointer::ptr, BSIntrusiveRefCounted::refCount, MovementPathManagerAgentAvoidBox::lockData, IMovementPathManagerAgent::Slot01, IMovementPathManagerAgent::Slot03 to IMovementPathManagerAgent::Slot05, IMovementParameters::Slot01, IMovementParameters::Slot02, MovementAgent::unk08, MovementAgent::unk10, BSPathingRequest::unk0C, BSPathingRequest::unkD8, BSPathingActorAttributes::unk14, MovementPathManagerAgentAvoidBox::unk20, MovementPathManagerAgentAvoidBox::unk38, g_avoidBoxEnabled20d49c8, a_request, a_source, a_other, taken, old: GUESS(low)
// IMovementPathManagerAgent::Update, IMovementPathManagerAgent::Reset, IMovementParameters::GetRadius: GUESS(low); the names the cited Fallout 4 body uses for its own classes
// BSPathingLockData, IMovementParameters: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, only what this function reads
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d60000_7_f4.cpp:459 resembles BSTSmartPointer::operator= (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../../bscore/BSReadWriteLock.h"

// The reference count that shared engine objects carry as a base class.
class BSIntrusiveRefCounted
{
public:
    long refCount;  // 00
};

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Shares the other pointer's object and gives the old one back.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_other)
    {
        T* const taken = a_other.ptr;
        T* const old = ptr;
        if (taken != old) {
            if (taken) {
                // the count is shared across threads
                _InterlockedIncrement(&taken->refCount);
            }
            ptr = taken;
            // the count is shared across threads
            if (old && _InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

class BSPathingLockData : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingLockData();  // 00
};

class IMovementParameters
{
public:
    virtual ~IMovementParameters();  // 00
    virtual void  Slot01();          // 01
    virtual void  Slot02();          // 02
    virtual float GetRadius();       // 03
};

struct BSPathingActorAttributes
{
    float                              radius;    // 00
    float                              height;    // 04
    BSTSmartPointer<BSPathingLockData> lockData;  // 08
    std::uint32_t                      data;      // 10
    std::uint32_t                      unk14;     // 14
};
static_assert(sizeof(BSPathingActorAttributes) == 0x18, "BSPathingActorAttributes size");

class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00

    std::uint8_t                         unk0C[0xB4];        // 0C
    BSPathingActorAttributes             actorAttributes;    // C0
    std::uint8_t                         unkD8[0x20];        // D8
    BSTSmartPointer<IMovementParameters> defaultParameters;  // F8
};
static_assert(offsetof(BSPathingRequest, actorAttributes) == 0xC0, "BSPathingRequest::actorAttributes offset");
static_assert(offsetof(BSPathingRequest, defaultParameters) == 0xF8, "BSPathingRequest::defaultParameters offset");

class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

class IPipelineStageInterface
{
public:
    virtual ~IPipelineStageInterface();  // 00
};

class IMovementPathManagerAgent : public IPipelineStageInterface
{
public:
    virtual void Slot01();                                                                    // 01
    virtual void Update(const BSTSmartPointer<BSPathingRequest>& a_request, void* a_source);  // 02
    virtual void Slot03();                                                                    // 03
    virtual void Slot04();                                                                    // 04
    virtual void Slot05();                                                                    // 05
    virtual void Reset();                                                                     // 06
};

class MovementPathManagerAgent : public MovementAgent, public IMovementPathManagerAgent
{
};

// Whether the avoid box agents work at all.
extern bool g_avoidBoxEnabled20d49c8;

class MovementPathManagerAgentAvoidBox : public MovementPathManagerAgent
{
public:
    void Update(const BSTSmartPointer<BSPathingRequest>& a_request, void* a_source) override;  // compared: 0x122f740

    std::uint8_t                       unk20[0x14];  // 20
    float                              radius;       // 34
    std::uint8_t                       unk38[0x58];  // 38
    BSReadWriteLock                    lock;         // 90
    std::uint64_t                      unk98;        // 98
    BSTSmartPointer<BSPathingLockData> lockData;     // A0
    bool                               active;       // A8
};
static_assert(offsetof(MovementPathManagerAgentAvoidBox, radius) == 0x34, "MovementPathManagerAgentAvoidBox::radius offset");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, lock) == 0x90, "MovementPathManagerAgentAvoidBox::lock offset");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, lockData) == 0xA0, "MovementPathManagerAgentAvoidBox::lockData offset");
