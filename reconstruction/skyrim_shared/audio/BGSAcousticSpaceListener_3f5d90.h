// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAcousticSpaceListener, BGSAcousticSpaceListener::EntityRemovedCallback, TESHavokUtilities::FindCollidableRef, BGSAcousticSpace::Deactivate: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Is3rdPersonVisible, EntityAddedCallback: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x71
// bhkEntityListener, hkpEntityListener, hkpEntity: EXE_RTTI; hkpEntity is a stand-in that keeps only the member offsets this unit reads
// hkpCollidable, hkpEntity::collidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_player3230778, g_cameraOwner31a5478, CameraOwner31a5478, CameraState31a5478, CollisionBody31a5478, unk00, unk08, unk10, unk18, CollisionBody31a5478::collidable, state, body, Slot00..Slot70, TESHavokUtilities, PlayerCharacter, TESObjectREFR, BGSAcousticSpace: GUESS(low)
#pragma once

#include <cstdint>

struct hkpCollidable
{
    std::uint64_t unk00;
};

class hkpEntity
{
public:
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    hkpCollidable collidable;
};

// Only the slot this unit calls is named; the slots before it keep placeholder names.
class TESObjectREFR
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D();
    virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29();
    virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35();
    virtual void Slot36(); virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B();
    virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41();
    virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D();
    virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53();
    virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59();
    virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F();
    virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65();
    virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B();
    virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70();
    virtual bool Is3rdPersonVisible() const;
};

class PlayerCharacter : public TESObjectREFR
{
};

extern PlayerCharacter* g_player3230778;

struct CollisionBody31a5478
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    hkpCollidable collidable;
};

struct CameraState31a5478
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    CollisionBody31a5478* body;
};

struct CameraOwner31a5478
{
    std::uint8_t unk00[0x128];
    CameraState31a5478* state;
};

extern CameraOwner31a5478* g_cameraOwner31a5478;

namespace TESHavokUtilities
{
    TESObjectREFR* FindCollidableRef(const hkpCollidable& a_collidable);
}

class BGSAcousticSpace
{
public:
    static void Deactivate(BGSAcousticSpace* a_next);
};

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();
    virtual void EntityAddedCallback(hkpEntity* a_entity);
    virtual void EntityRemovedCallback(hkpEntity* a_entity);
};

class bhkEntityListener : public hkpEntityListener
{
};

class BGSAcousticSpaceListener : public bhkEntityListener
{
public:
    // Leaves the current acoustic space when the body the listener follows leaves the world.
    void EntityRemovedCallback(hkpEntity* a_entity) override;  // compared: 0x3f5d90
};
