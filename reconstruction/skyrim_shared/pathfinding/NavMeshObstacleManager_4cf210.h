// Source exposure: mixed (community headers; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMeshObstacleManager, bhkRigidBody, bhkWorld: EXE_RTTI
// hkpWorld, hkpRigidBody, bhkWorldObject, referencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NavMeshObstacleManager::Function4cf210, WorldWriteLock, hkpWorld::Function104fcc0, hkpWorld::Function104fce0, hkpWorld::Function104fd00, hkpRigidBody::Functionb4ae50, hkpRigidBody::Functionb4aca0, GetWorld4cf210, unk000, unk008, world, lockMode, unk190, unk198, havokWorld, a_body, a_setting: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

class hkpWorld
{
public:
    void Function104fcc0();
    void Function104fce0();
    void Function104fd00();
};

class hkpRigidBody
{
public:
    void Functionb4ae50(std::uint64_t a_setting);
    void Functionb4aca0(std::uint64_t a_setting);
};

class bhkWorld
{
public:
    // 000
    std::uint8_t unk000[0x430];
    // 430
    hkpWorld* havokWorld;
};

class bhkRigidBody
{
public:
    virtual ~bhkRigidBody();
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
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual bhkWorld* GetWorld4cf210();  // 28

    // 08
    std::uint8_t unk008[0x8];
    // 10
    hkpRigidBody* referencedObject;
};

// Holds the Havok world open for writing for one scope.
class WorldWriteLock
{
public:
    explicit WorldWriteLock(bhkWorld* a_world) :
        world(a_world),
        lockMode(1)
    {
        if (world && world->havokWorld) {
            world->havokWorld->Function104fce0();
        }
    }

    // noexcept: the target's exception data covers the release call with a terminate state.
    // The release is picked by the stored mode: the out-of-line destructor the unwind path uses tests it.
    ~WorldWriteLock() noexcept
    {
        if (world && world->havokWorld) {
            if (lockMode == 0) {
                world->havokWorld->Function104fcc0();
            } else {
                world->havokWorld->Function104fd00();
            }
        }
    }

private:
    bhkWorld* world;
    std::uint32_t lockMode;  // 1 for the write lock taken here; 0 selects the other release
};

class NavMeshObstacleManager
{
public:
    void Function4cf210(bhkRigidBody* a_body);

    // 000
    std::uint8_t unk000[0x190];
    // 190
    std::uint64_t unk190;
    // 198
    std::uint64_t unk198;
};
