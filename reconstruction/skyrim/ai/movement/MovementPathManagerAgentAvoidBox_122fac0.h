// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MovementPathManagerAgentAvoidBox, MovementPathManagerAgent, MovementAgent, BSIntrusiveRefCounted, IMovementPathManagerAgent, IPipelineStageInterface, BSPathingStreamRead: EXE_RTTI
// MovementAgent::LoadGame, MovementAgent::movementState, MovementAvoidBoxQuery, MovementAvoidBoxQuery::Read: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadPathManagerState, ReadFloat, ReadState, ReadStateInto, field, ReadBool, ReadOwnerLink, ReadTargetLink, avoidState, avoidRadius, query, ownerLink, targetLink, avoidEnabled, stream, readState, readValue, readFlag, link, refCount, unk*, Slot*: GUESS(low)
// AvoidBoxOwnerLink, AvoidBoxTargetLink: STANDIN GUESS(low)
#pragma once

#include <cstdint>

class BSPathingStreamRead
{
public:
    virtual ~BSPathingStreamRead();
    virtual void ReadFloat(float& readValue) = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void ReadState(std::uint32_t& readState) = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void ReadBool(bool& readFlag) = 0;

    // Reads a saved state word into a field of any state type.
    template <class T>
    void ReadStateInto(T& field)
    {
        std::uint32_t readState;
        ReadState(readState);
        field = static_cast<T>(readState);
    }
};

// Links the avoid box keeps to other movement objects; each is restored by its own reader.
struct AvoidBoxOwnerLink
{
    void* link;
};

struct AvoidBoxTargetLink
{
    void* link;
};

void ReadOwnerLink(BSPathingStreamRead& stream, AvoidBoxOwnerLink* link);
void ReadTargetLink(BSPathingStreamRead& stream, AvoidBoxTargetLink* link);

struct MovementAvoidBoxQuery
{
    void Read(BSPathingStreamRead& stream);

    std::uint8_t unk00[0x60];
};

struct BSIntrusiveRefCounted
{
    // 00
    std::uint32_t refCount;
};

class MovementAgent
{
public:
    virtual ~MovementAgent();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void LoadGame(BSPathingStreamRead& stream);

    // 08
    BSIntrusiveRefCounted unk08;
    std::uint32_t unk0C;
    // 10
    void* movementState;
};

struct IPipelineStageInterface
{
    virtual ~IPipelineStageInterface();
};

struct IMovementPathManagerAgent : public IPipelineStageInterface
{
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void LoadPathManagerState(BSPathingStreamRead& stream);
};

class MovementPathManagerAgent : public MovementAgent, public IMovementPathManagerAgent
{
};

class MovementPathManagerAgentAvoidBox : public MovementPathManagerAgent
{
public:
    // Restores the path manager part, then the avoid box's own state.
    void LoadGame(BSPathingStreamRead& stream) override;

    // 20
    std::uint8_t unk20[0x10];
    // 30
    std::uint32_t avoidState;
    // 34
    float avoidRadius;
    // 38
    MovementAvoidBoxQuery query;
    // 98
    AvoidBoxOwnerLink ownerLink;
    // A0
    AvoidBoxTargetLink targetLink;
    // A8
    bool avoidEnabled;
};
