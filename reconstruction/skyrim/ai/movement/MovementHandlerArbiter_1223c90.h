// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's RTTI; Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; offsets and virtual slots are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Find and ArrayEqualFunctor follow the merged unit leaves/BSTEventSource.h.
// Adapted bodies: MovementHandlerArbiter::RemoveAgent with the inlined BSTArray search and removal, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_8_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_8_o2.cpp:128
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_6_o2.cpp:1304
// MovementHandlerArbiter, IMovementHandlerAgent: EXE_RTTI
// MovementArbiter_1223c90, MovementAgent_1223c90: STANDIN EXE_RTTI; MovementArbiter and MovementAgent there
// GetPipelineStage, GetArbiterType, GetArbiterSaveType, RegisterWithController, GetDebugRenderingInterface, Activate, Init, UpdateSmallDelta: CRASHLOGGER_PDB(59818@2026.10.24)
// UpdateLargeDelta, Kill, Deactivate, UnregisterWithController, SaveGame, LoadGame, AddAgent, RemoveAllAgents: CRASHLOGGER_PDB(59818@2026.10.24)
// RemoveAgent, movementState, IMovementState, GetAgentType, GetAgentSaveType, GetPipelineStageInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray_1223c90, BSTArrayBase_1223c90, BSTArrayHeapAllocator_1223c90: STANDIN GUESS(low); the array family of bscore/BSTArray.h
// MoveItems, pAgentsA, aspAgent, QBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PipelineStageName, unk18, RemoveAt, kNotFound, operator[], Clear, ArrayEqualFunctor, Find: STANDIN GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140317520.cpp:55 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b76b0.cpp:31 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b76b0.cpp:35 resembles BSTArray::RemoveAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b20000_9_f4.cpp:120 resembles Find (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSTSmartPointer.h"

// The name of the pipeline stage an arbiter serves; opaque here.
class PipelineStageName;
class IMovementState;
class IMovementHandlerAgent;

// Something that moves an actor. The merged MovementAgent (MovementAgent.h) has no slot after the destructor.
class MovementAgent_1223c90 : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementAgent_1223c90();  // 00
    virtual const PipelineStageName* GetAgentType();  // 01
    virtual std::uint8_t GetAgentSaveType();  // 02
    virtual IMovementHandlerAgent* GetPipelineStageInterface(const PipelineStageName* a_stage);  // 03
};

// Decides between the agents of one pipeline stage. The merged MovementArbiter (MovementArbiter.h) has no slot after the
// destructor. Only the parameters and results of slots 1 and 16 are known here; the other slots just keep their place.
class MovementArbiter_1223c90 : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementArbiter_1223c90();  // 00
    virtual const PipelineStageName* GetPipelineStage();  // 01
    virtual void GetArbiterType();  // 02
    virtual void GetArbiterSaveType();  // 03
    virtual void RegisterWithController();  // 04
    virtual void GetDebugRenderingInterface();  // 05
    virtual void Activate();  // 06
    virtual void Init();  // 07
    virtual void UpdateSmallDelta();  // 08
    virtual void UpdateLargeDelta();  // 09
    virtual void Kill();  // 0A
    virtual void Deactivate();  // 0B
    virtual void UnregisterWithController();  // 0C
    virtual void SaveGame();  // 0D
    virtual void LoadGame();  // 0E
    virtual void AddAgent();  // 0F
    virtual bool RemoveAgent(const BSTSmartPointer<MovementAgent_1223c90>& aspAgent);  // 10
    virtual void RemoveAllAgents();  // 11

    IMovementState* movementState;  // 10
};
static_assert(sizeof(MovementArbiter_1223c90) == 0x18, "MovementArbiter_1223c90 size");

// The element count of an engine array. The merged array family (bscore/BSTArray.h) has no MoveItems, search or removal.
class BSTArrayBase_1223c90
{
public:
    // Moves items inside the array's block.
    void MoveItems(void* a_items, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t size;  // 00
};

class BSTArrayHeapAllocator_1223c90
{
public:
    void* QBuffer() { return data; }
    const void* QBuffer() const { return data; }

    void* data;              // 00
    std::uint64_t capacity;  // 08
};

template <class T>
class BSTArray_1223c90 : public BSTArrayHeapAllocator_1223c90, public BSTArrayBase_1223c90
{
public:
    const T& operator[](std::uint32_t a_index) const { return static_cast<const T*>(QBuffer())[a_index]; }

    // Empties an array that has storage.
    void Clear()
    {
        if (QBuffer()) {
            size = 0;
        }
    }

    // Removes one item and closes the gap; removing the only item empties the array.
    void RemoveAt(std::uint32_t a_index)
    {
        if (size == 1) {
            Clear();
        } else {
            MoveItems(QBuffer(), a_index, a_index + 1, size - a_index - 1, sizeof(T));
            --size;
        }
    }
};

constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

// Compares two items for a search.
template <class T>
struct ArrayEqualFunctor
{
    bool operator()(const T& a_left, const T& a_right) const { return a_left == a_right; }
};

// The first position from a_start on whose item equals the value.
template <class T, class Equal>
inline std::uint32_t Find(const BSTArray_1223c90<T>& a_array, const T& a_value, std::uint32_t a_start, const Equal& a_equal)
{
    std::uint32_t found = kNotFound;
    const std::uint32_t count = a_array.size;
    for (std::uint32_t i = a_start; i < count && found == kNotFound; ++i) {
        if (a_equal(a_array[i], a_value)) {
            found = i;
        }
    }
    return found;
}

// Hands the movement handlers their turn; the merged declarations of this class lack its base and the call compared here.
class MovementHandlerArbiter : public MovementArbiter_1223c90
{
public:
    bool RemoveAgent(const BSTSmartPointer<MovementAgent_1223c90>& aspAgent) override;  // 10, compared: 0x1223c90

    std::uint64_t unk18[6];                             // 18
    BSTArray_1223c90<IMovementHandlerAgent*> pAgentsA;  // 48
};
static_assert(offsetof(MovementHandlerArbiter, pAgentsA) == 0x48, "MovementHandlerArbiter::pAgentsA offset");
