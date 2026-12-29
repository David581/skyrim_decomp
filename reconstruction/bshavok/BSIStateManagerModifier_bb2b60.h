// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation f4_decomp; CommonLibSSE-NG declarations and CrashLogger PDB names through the shared headers; sibling bodies named by the origin check only, not opened).
// Code origin: the isValid body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f60000_7_f4.cpp:473
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419f0000_9_f4.cpp:74 resembles hkStringBuf::~hkStringBuf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSIStateManagerModifier, hkbStateMachine: EXE_RTTI
// hkContainerTempAllocator, hkContainerTempAllocator::Allocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// isValid, hkStringPtr, hkStringBuf, printf, cString, getStateIndex, StateData, stateID, states: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkStringPtr::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member is _data there
// s_alloc, getAllocator, GetStaticClass, hkStringBuf::data, hkStringBuf::size, capacityAndFlags, storage, numStates, unk00, unk0C, a_errorString, a_stateId: GUESS(low)
// g_errorTooFewStates, g_errorNoStateMachine, g_errorNotStateMachine, g_errorNoSuchState: GUESS(low); message texts in the image, bound by address
// stateMachine: GUESS(low); not declared under this name and scope in the cited sources
// GetClassType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkMemoryAllocator_aaa830.h"

// The allocator of short-lived containers: one global object, handed out as a plain memory allocator.
struct hkContainerTempAllocator
{
    struct Allocator : hkMemoryAllocator
    {
    };

    static Allocator s_alloc;
    static hkMemoryAllocator& getAllocator() { return s_alloc; }
};

class hkStringPtr
{
public:
    hkStringPtr& operator=(const char* a_text);  // callee at 0xaa77f0

    const char* data;  // 00
};

// A text buffer with room for 128 characters inside the object.
class hkStringBuf
{
public:
    static constexpr std::int32_t kInplaceSize = 0x80;
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;

    hkStringBuf() :
        data(storage),
        size(0),
        capacityAndFlags(static_cast<std::int32_t>(0x80000000u) | kInplaceSize)
    {
        size = 1;
        data[0] = 0;
    }

    ~hkStringBuf()
    {
        size = 0;
        if (capacityAndFlags >= 0) {
            hkContainerTempAllocator::getAllocator().BufFree(data, capacityAndFlags & kCapacityMask);
        }
    }

    void        printf(const char* a_format, ...);  // callee at 0xaadd40
    const char* cString() const { return data; }

    char*        data;                   // 00
    std::int32_t size;                   // 08
    std::int32_t capacityAndFlags;       // 0C
    char         storage[kInplaceSize];  // 10
};
static_assert(sizeof(hkStringBuf) == 0x90, "hkStringBuf size");

class hkbStateMachine
{
public:
    virtual ~hkbStateMachine();                // 00
    virtual const void* GetClassType() const;  // 01

    static const void* GetStaticClass();                 // callee at 0xadf8b0
    std::int32_t getStateIndex(std::int32_t a_stateId) const;  // callee at 0xaf4a30
};

class BSIStateManagerModifier
{
public:
    // One managed state: the machine and the id of its state.
    struct StateData
    {
        hkbStateMachine* stateMachine;  // 00
        std::int32_t     stateID;       // 08
        std::uint32_t    unk0C;         // 0C
    };

    bool isValid(hkStringPtr& a_errorString) const;  // compared: 0xbb2b60

    std::uint8_t unk00[0x58];  // 00
    StateData*   states;       // 58
    std::int32_t numStates;    // 60
};
static_assert(offsetof(BSIStateManagerModifier, numStates) == 0x60, "BSIStateManagerModifier::numStates offset");

extern const char g_errorTooFewStates[];
extern const char g_errorNoStateMachine[];
extern const char g_errorNotStateMachine[];
extern const char g_errorNoSuchState[];
