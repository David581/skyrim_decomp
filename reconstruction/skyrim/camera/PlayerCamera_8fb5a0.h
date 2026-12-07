// Source exposure: mixed (public community declarations and pinned local listing).
// Code origin: minimal layout declarations for the locally observed function, with community names and signatures.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCamera, TESCameraState, ThirdPersonState, Actor, PlayerCharacter, ExtraDataList, BSReadWriteLock, BSReadLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateThirdPerson, cameraStates, CameraStates, kThirdPerson, kMount, kDragon, kTotal, ProcessWeaponDrawnChange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// extraList, boolFlags, LockForRead, UnlockForRead, ExtraDataType, kInteraction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Begin, End, Update, GetRotation, GetTranslation, SaveGame, LoadGame, Revert, SetCameraHandle, Unk_0A, BGSSaveFormBuffer, BGSLoadFormBuffer, BSTSmartPointer, NiQuaternion, NiPoint3, RefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function6abb10, Function1573e0, singleton, actorPrefix, cameraPrefix, unk90, lock, storage: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();

private:
    std::uint32_t storage[2];
};

class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& a_lock) : lock(&a_lock) { lock->LockForRead(); }
    ~BSReadLockGuard()
    {
        if (lock) {
            lock->UnlockForRead();
        }
    }

private:
    BSReadWriteLock* lock;
};

enum ExtraDataType : std::uint32_t
{
    kInteraction = 0xA9
};

class ExtraDataList
{
public:
    bool Function1573e0(unsigned int type) const;

    std::uint64_t storage[3];
    BSReadWriteLock lock;
};
static_assert(offsetof(ExtraDataList, lock) == 0x18, "extra data lock offset");

class Actor
{
public:
    bool Function6abb10() const;

    std::uint8_t actorPrefix[0x70];
    ExtraDataList extraList;
    std::uint8_t unk90[0x174];
    std::uint32_t boolFlags;
};
static_assert(offsetof(Actor, extraList) == 0x70, "actor extra data offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "actor flags offset");

class PlayerCharacter : public Actor
{
public:
    static PlayerCharacter* singleton;
};

struct NiQuaternion;
struct NiPoint3;
using RefHandle = std::uint32_t;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
template<class T> class BSTSmartPointer;

class TESCameraState
{
public:
    virtual ~TESCameraState();
    virtual void Begin();
    virtual void End();
    virtual void Update(BSTSmartPointer<TESCameraState>&);
    virtual void GetRotation(NiQuaternion&);
    virtual void GetTranslation(NiPoint3&);
    virtual void SaveGame(BGSSaveFormBuffer*);
    virtual void LoadGame(BGSLoadFormBuffer*);
    virtual void Revert(BGSLoadFormBuffer*);
};

class ThirdPersonState : public TESCameraState
{
public:
    virtual void SetCameraHandle(RefHandle&);
    virtual void Unk_0A();
    virtual void ProcessWeaponDrawnChange(bool a_weaponDrawn);
};

struct CameraStates
{
    enum CameraState : std::uint32_t { kThirdPerson = 9, kMount = 10, kDragon = 12, kTotal = 13 };
};

class PlayerCamera
{
public:
    void UpdateThirdPerson(bool a_weaponDrawn);

    std::uint8_t cameraPrefix[0xB8];
    TESCameraState* cameraStates[CameraStates::kTotal];
};
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "camera state array offset");
