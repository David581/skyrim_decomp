// Source exposure: mixed (Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; the class order and the member names follow the Fallout 4 decompilation, the form follows the merged unit skyrim/ai/movement/MovementAgentPathFollowerStandard_11d0380.
// Adapted bodies: BSTSmartPointer and the state change, from skyrim/ai/movement/MovementAgentPathFollowerStandard_11d0380.h and .cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140870000_b_f4.cpp:24 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_9_f4.cpp:103 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard, MovementAgent, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing, IMovementPlayIdleResult, IMovementHandlerAgent, IPathFollowerState, PathFollowerStatePlayIdle: EXE_RTTI
// MovementAgentPathFollowerStandard::sub_1410BD970: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiPoint3::NiPoint3::a_rhs, BSTSmartPointer, BSTSmartPointer::BSTSmartPointer::a_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PathFollowerStateUpdateData, PathIdleData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MovementAgent::movementState, IMovementState: CRASHLOGGER_PDB(59818@2026.10.24)
// playIdleState, state, storedIdle, currentState: GUESS(low); shortened from the member names of the Fallout 4 decompilation
// GetPoint, PathFollowerStatePlayIdle::Function1245800, IncRef, DecRef, Slot01, Slot02, Slot03, Slot04, BSTSmartPointer::ptr, StoredIdlePointer, StoredIdlePointer::data, kPlayingIdle, g_zeroPoint331c458, unk08, unk0C, unk10, unk60, unk11C, unk138, a_update, a_idle, a_point, a_value, a_result, point, value, self, held: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiPoint3
{
public:
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// The origin.
extern NiPoint3 g_zeroPoint331c458;

struct PathFollowerStateUpdateData;
struct PathIdleData;

// Holds one reference of an interface that counts through its own virtual functions.
template <class T>
class BSTSmartPointer
{
public:
    explicit BSTSmartPointer(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }

    ~BSTSmartPointer()
    {
        // The last holder deletes the object.
        T* const held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    T* ptr;  // 00
};

class IMovementPlayIdleResult
{
public:
    virtual ~IMovementPlayIdleResult();  // 00
    virtual void          Slot01();      // 01
    virtual void          IncRef();      // 02
    virtual std::uint32_t DecRef();      // 03
};

// A counted pointer to the data of an idle animation; its own functions are not used here.
struct StoredIdlePointer
{
    PathIdleData* data;  // 00
};

class IPathFollowerState
{
public:
    virtual ~IPathFollowerState();  // 00
};

class PathFollowerStatePlayIdle : public IPathFollowerState
{
public:
    void Function1245800(const PathFollowerStateUpdateData& a_update, const StoredIdlePointer& a_idle, const NiPoint3& a_point, float a_value,
                         const BSTSmartPointer<IMovementPlayIdleResult>& a_result);  // callee at 0x1245800

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(PathFollowerStatePlayIdle) == 0x18, "PathFollowerStatePlayIdle size");

class IMovementState;

class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    std::uint32_t   unk08;          // 08
    std::uint32_t   unk0C;          // 0C
    IMovementState* movementState;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

class IMovementPlannerAgent
{
public:
    virtual ~IMovementPlannerAgent();  // 00
};

class IMovementPathManagerAgent
{
public:
    virtual ~IMovementPathManagerAgent();  // 00
};

class IMovementQueryPathFollowing
{
public:
    virtual ~IMovementQueryPathFollowing();  // 00
    virtual void Slot01();                   // 01
    virtual void Slot02();                   // 02
    virtual void Slot03();                   // 03
    virtual void Slot04();                   // 04
    // guess: gives a point of the path and a value that belongs to it.
    virtual bool GetPoint(NiPoint3& a_point, float& a_value) const;  // 05
};

class IMovementSetPathFollowing
{
public:
    virtual ~IMovementSetPathFollowing();  // 00
};

class IMovementHandlerAgent
{
public:
    virtual ~IMovementHandlerAgent();  // 00
};

class MovementAgentPathFollowerStandard :
    public MovementAgent,                // 000
    public IMovementPlannerAgent,        // 018
    public IMovementPathManagerAgent,    // 020
    public IMovementQueryPathFollowing,  // 028
    public IMovementSetPathFollowing,    // 030
    public IMovementPlayIdleResult,      // 038
    public IMovementHandlerAgent         // 040
{
public:
    static constexpr std::uint32_t kPlayingIdle = 6;

    void sub_1410BD970(const PathFollowerStateUpdateData& a_update);  // compared: 0x11cfef0

    PathFollowerStatePlayIdle playIdleState;  // 048
    std::uint8_t              unk60[0xB8];    // 060
    std::uint32_t             state;          // 118
    std::uint8_t              unk11C[0x14];   // 11C
    StoredIdlePointer         storedIdle;     // 130
    std::uint8_t              unk138[0x10];   // 138
    IPathFollowerState*       currentState;   // 148
};
static_assert(offsetof(MovementAgentPathFollowerStandard, playIdleState) == 0x48, "MovementAgentPathFollowerStandard::playIdleState offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, state) == 0x118, "MovementAgentPathFollowerStandard::state offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, storedIdle) == 0x130, "MovementAgentPathFollowerStandard::storedIdle offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, currentState) == 0x148, "MovementAgentPathFollowerStandard::currentState offset");
