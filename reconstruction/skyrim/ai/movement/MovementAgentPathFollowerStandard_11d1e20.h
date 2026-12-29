// Source exposure: mixed (Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (see Adapted bodies); offsets and callees come from the pinned image listing.
// Adapted bodies: MovementAgentPathFollowerStandard::PlayActionAtNode, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_a_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_a_o2.cpp:410
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard, IMovementControllerRegisterInterface, IMovementMessageInterface, MovementMessage: EXE_RTTI
// BSTSmartPointer: declared in the included merged BSTSmartPointer.h, labelled there
// BSPathingNode, BSPathingNode::location, BSPathingNode::actionAtNode, BSPathingLocation, BSPathingLocation::location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24); the layout is that of the merged skyrim_shared/pathfinding/BSPathingNode.h, whose MovementMessage lacks the slot used here
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementAgentPathFollowerStandard::PlayActionAtNode, BSPathingNode::GetActionAtNode, IMovementControllerRegisterInterface::GetInterface_2, IMovementMessageInterface::SendMessage, IPathFollowerAction, PathFollowerActionExecuteData, PathFollowerStateUpdateData, BSPathingSolution: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PathFollowerActionExecuteData::nextParameter, BSPathingSolution::nodes, lastParameter, registerInterface, path: GUESS(low); after the member names of the Fallout 4 decompilation
// IPathFollowerAction::Execute, MovementMessage::GetPathFollowerAction, MovementMessage::DecRef, MovementMessage::refCount, MovementMessage::unk0C, BSFixedString, BSFixedString::text, g_messageInterfaceName3350a40, Slot01, Slot02, Slot03, Slot04, unk00, unk000, unk0C, unk2C, unk44, BSPathingNode::tangent, PathingNodeArray, PathingNodeArray::data, PathingNodeArray::capacity, PathingNodeArray::size, nodes, unk104, unk110, a_update, a_nodeIndex, a_message, a_name, a_data, message, receiver, action, data, lastNode: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../bscore/BSTSmartPointer.h"

struct PathFollowerStateUpdateData;

struct BSFixedString
{
    const char* text;  // 00
};

// The name under which the message interface is registered.
extern const BSFixedString g_messageInterfaceName3350a40;

struct PathFollowerActionExecuteData
{
    float nextParameter;  // 00
};

// What an action does to the actor that follows a path.
class IPathFollowerAction
{
public:
    virtual ~IPathFollowerAction();  // 00
    virtual void Slot01();           // 01
    virtual void Slot02();           // 02
    virtual bool Execute(const PathFollowerStateUpdateData& a_update, PathFollowerActionExecuteData& a_data);  // 03
};

class MovementMessage
{
public:
    virtual ~MovementMessage();                            // 00
    virtual void                 Slot01();                 // 01
    virtual void                 Slot02();                 // 02
    virtual void                 Slot03();                 // 03
    virtual void                 Slot04();                 // 04
    virtual IPathFollowerAction* GetPathFollowerAction();  // 05

    std::uint32_t DecRef()
    {
        // Counts are updated atomically across engine threads.
        return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(MovementMessage) == 0x10, "MovementMessage size");

class IMovementMessageInterface
{
public:
    virtual ~IMovementMessageInterface();                                   // 00
    virtual void Slot01();                                                  // 01
    virtual void SendMessage(BSTSmartPointer<MovementMessage>& a_message);  // 02
};

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();                                 // 00
    virtual void                       Slot01();                                     // 01
    virtual void                       Slot02();                                     // 02
    virtual IMovementMessageInterface* GetInterface_2(const BSFixedString& a_name);  // 03
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class BSPathingCell;

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    ~BSPathingLocation();  // callee at 0x11b6ab0, declared only

    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    void*                          navMeshInfo;       // 10
    void*                          navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// One step of a path.
class BSPathingNode
{
public:
    bool GetActionAtNode(BSTSmartPointer<MovementMessage>& a_message) const;  // callee at 0x12041b0

    ~BSPathingNode();  // callee at 0x1203e30, declared only

    BSPathingLocation                location;      // 00
    BSTSmartPointer<MovementMessage> actionAtNode;  // 30
    NiPoint3                         tangent;       // 38
    std::uint32_t                    unk44;         // 44
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// The array of the nodes of a path; an engine array (BSTArray).
struct PathingNodeArray
{
    BSPathingNode* data;      // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  size;      // 10
};
static_assert(sizeof(PathingNodeArray) == 0x18, "PathingNodeArray size");

class BSPathingSolution
{
public:
    std::uint8_t     unk00[0x90];  // 00
    PathingNodeArray nodes;        // 90
};
static_assert(offsetof(BSPathingSolution, nodes) == 0x90, "BSPathingSolution::nodes offset");

class MovementAgentPathFollowerStandard
{
public:
    void PlayActionAtNode(const PathFollowerStateUpdateData& a_update, std::uint32_t a_nodeIndex);  // compared: 0x11d1e20

    std::uint8_t                          unk000[0x100];      // 000
    float                                 lastParameter;      // 100
    std::uint32_t                         unk104;             // 104
    IMovementControllerRegisterInterface* registerInterface;  // 108
    std::uint8_t                          unk110[0x18];       // 110
    BSPathingSolution*                    path;               // 128
};
static_assert(offsetof(MovementAgentPathFollowerStandard, registerInterface) == 0x108, "MovementAgentPathFollowerStandard::registerInterface offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, path) == 0x128, "MovementAgentPathFollowerStandard::path offset");
