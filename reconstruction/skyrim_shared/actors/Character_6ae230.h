// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Character::currentProcess, Character::movementController, MovementControllerNPC, Movement::TypeData, Movement::TypeData::typeName, Movement::TypeData::defaultData, Movement::MaxSpeeds, Movement::MaxSpeeds::speeds, Movement::MaxSpeeds::rotateWhileMovingRun, Movement::TypeData::directional, Movement::TypeData::movementSpeed, Movement::TypeData::rotationSpeed, BSFixedString, BSFixedString::_data, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// Character::UpdateMovementSpeed, MovementMessageMovementTypeChange: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess: STANDIN EXE_RTTI; partial view, only what this function reads
// ActorProcess::Function701250, ActorProcess::Function702560: GUESS(low); the names the merged header skyrim/ai/ActorProcess_700020.h gives them
// MovementControllerNPC::Function798400, MovementMessageMovementTypeChange::GetTypeID, MovementMessageMovementTypeChange::prevType, MovementMessageMovementTypeChange::nextType: GUESS(low); the names the merged units skyrim/ai/movement/MovementControllerNPC_795ea0.h, unmapped/support/MovementMessageMovementTypeChange_7a73f0.h and skyrim/ai/movement/MovementMessageMovementTypeChange_7a7340.h use
// Character::Function6ae5c0, Character::OnMovementTypeChange, MovementControllerNPC::Function797c60, Movement::MaxSpeeds::Function120eb60, a_type, a_typeID, a_disabled, a_prev, a_next, a_message, BSTSmartPointer::ptr, MovementMessageMovementTypeChange::unk08, Character::unk000, Character::unk100: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_7_f4.cpp:25 resembles MaxSpeeds::MaxSpeeds (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString() : _data(nullptr) {}
    ~BSFixedString();  // compared callee: 0xeb1100

    const char* _data;  // 00
};

namespace Movement
{
    struct MaxSpeeds
    {
        // Starts with every speed at zero.
        MaxSpeeds()
        {
            for (std::uint32_t direction = 0; direction < 5; ++direction) {
                for (std::uint32_t gait = 0; gait < 2; ++gait) {
                    speeds[direction][gait] = 0.0f;
                }
            }
            rotateWhileMovingRun = 0.0f;
        }

        // True when every one of the first four values is above zero.
        bool Function120eb60() const;  // compared callee: 0x120eb60

        float speeds[5][2];          // 00
        float rotateWhileMovingRun;  // 28
    };
    static_assert(sizeof(MaxSpeeds) == 0x2C, "MaxSpeeds size");

    struct TypeData
    {
        TypeData() : directional(FLT_MAX), movementSpeed(FLT_MAX), rotationSpeed(FLT_MAX) {}

        BSFixedString typeName;       // 00
        MaxSpeeds     defaultData;    // 08
        float         directional;    // 34
        float         movementSpeed;  // 38
        float         rotationSpeed;  // 3C
    };
    static_assert(offsetof(TypeData, defaultData) == 0x08, "TypeData::defaultData offset");
    static_assert(sizeof(TypeData) == 0x40, "TypeData size");
}

class ActorProcess
{
public:
    bool Function701250(Movement::TypeData& a_type) const;  // compared callee: 0x701250
    void Function702560(const Movement::TypeData& a_type);  // compared callee: 0x702560
};

class MovementMessageMovementTypeChange
{
public:
    MovementMessageMovementTypeChange(const Movement::TypeData& a_prev, const Movement::TypeData& a_next);  // compared callee: 0x7a7340
    virtual ~MovementMessageMovementTypeChange();                                                           // compared callee: 0x7a73a0

    static std::uint32_t GetTypeID();  // compared callee: 0x7a73f0

    std::uint64_t      unk08;     // 08
    Movement::TypeData prevType;  // 10
    Movement::TypeData nextType;  // 50
};
static_assert(offsetof(MovementMessageMovementTypeChange, prevType) == 0x10, "MovementMessageMovementTypeChange::prevType offset");
static_assert(sizeof(MovementMessageMovementTypeChange) == 0x90, "MovementMessageMovementTypeChange size");

class MovementControllerNPC
{
public:
    bool Function797c60(std::uint32_t a_typeID);  // compared callee: 0x797c60
    void Function798400(bool a_disabled);         // compared callee: 0x798400
};

template <class T>
struct BSTSmartPointer
{
    explicit operator bool() const { return ptr != nullptr; }
    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

class Character
{
public:
    void UpdateMovementSpeed();

    void Function6ae5c0(Movement::TypeData& a_type);  // compared callee: 0x6ae5c0

    // Passes the answer for the new type on when it differs from the one for the old type.
    void OnMovementTypeChange(const MovementMessageMovementTypeChange& a_message)
    {
        const bool previous = a_message.prevType.defaultData.Function120eb60();
        const bool next = a_message.nextType.defaultData.Function120eb60();
        if (movementController && previous != next) {
            movementController->Function798400(next);
        }
    }

    std::uint8_t                           unk000[0xF8];        // 000
    ActorProcess*                          currentProcess;      // 0F8
    std::uint8_t                           unk100[0x50];        // 100
    BSTSmartPointer<MovementControllerNPC> movementController;  // 150
};
static_assert(offsetof(Character, currentProcess) == 0xF8, "Character::currentProcess offset");
static_assert(offsetof(Character, movementController) == 0x150, "Character::movementController offset");
