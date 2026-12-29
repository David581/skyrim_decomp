// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI; community declarations, sibling decompilation code and sibling symbol-file names through the included headers).
// Code origin: the scrap-release steps are those of the merged leaves/ScopedScrapDtor.cpp; the types come from the pinned image listing and its RTTI.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharacterRigidBody_10df370::Unk_2B: CRASHLOGGER_PDB(59818@2026.10.24); there bhkCharacterRigidBody::Unk_2B
// bhkCharacterRigidBodyCinfo: EXE_RTTI
// hkpCharacterRigidBodyCinfo_10df370, hkpCharacterControllerCinfo_10df370, hkSerializableCinfo_10df370: EXE_RTTI STANDIN; the image's names without the suffix
// bhkCharacterRigidBody_10df370, a_free, unk10 to unk78: GUESS(low)
#pragma once

#include <cstddef>

#include "bhkRigidBody_10568d0.h"

// The class between a character's settings and hkReferencedObject. guess: some of the members below may belong here.
class hkpCharacterControllerCinfo_10df370 : public hkReferencedObject
{
};

// Havok's settings for a character body, with the members that the function at 0x10df200 fills in when it creates one.
// The merged hkpCharacterRigidBodyCinfo_b9b3b0.h declares no members, and its base cannot be used beside bhkRigidBody.h.
class hkpCharacterRigidBodyCinfo_10df370 : public hkpCharacterControllerCinfo_10df370
{
public:
    ~hkpCharacterRigidBodyCinfo_10df370() override;

    std::uint32_t unk10;  // 10
    void*         unk18;  // 18
    hkVector4     unk20;  // 20
    hkVector4     unk30;  // 30
    float         unk40;  // 40
    float         unk44;  // 44
    float         unk48;  // 48
    float         unk4C;  // 4C
    hkVector4     unk50;  // 50
    float         unk60;  // 60
    float         unk64;  // 64
    float         unk68;  // 68
    float         unk6C;  // 6C
    float         unk70;  // 70
    float         unk74;  // 74
    std::uint32_t unk78;  // 78
};
static_assert(offsetof(hkpCharacterRigidBodyCinfo_10df370, unk78) == 0x78, "hkpCharacterRigidBodyCinfo_10df370 unk78 offset");
static_assert(sizeof(hkpCharacterRigidBodyCinfo_10df370) == 0x80, "hkpCharacterRigidBodyCinfo_10df370 size");

// The empty base that bhkSerializable::cinfo points to; the merged bhkRigidBody.h calls it bhkCinfo there. Other merged
// headers give it a pointer member, but here it starts where the 0x80 bytes of the object end, so it has no room for one.
class hkSerializableCinfo_10df370
{
};

// The game's settings for a character body; the empty base comes last. The merged bhkCharacterRigidBody_10df430.h
// is built on this header; bhkCharacterRigidBody_10df200.h declares the settings again.
struct bhkCharacterRigidBodyCinfo : hkpCharacterRigidBodyCinfo_10df370, hkSerializableCinfo_10df370
{
};
static_assert(sizeof(bhkCharacterRigidBodyCinfo) == 0x80, "bhkCharacterRigidBodyCinfo size");

// The game's bhkCharacterRigidBody. The merged class in bhkCharacterController.h declares neither Unk_2B nor the real
// type of the construction data, so this one derives from the bhkSerializable of bhkRigidBody.h.
class bhkCharacterRigidBody_10df370 : public bhkSerializable
{
public:
    void Unk_2B(bool a_free) override;  // 2B, compared: 0x10df370
};
