// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESAmmo, TESTexture: EXE_RTTI
// TESAmmo::~TESAmmo, TESAmmo::data, TESAmmo::shortDesc, TESTexture::~TESTexture, BGSProjectile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the CrashLogger PDB (59818@2026.10.24) has 0x269470 as the deleting destructor of TESAmmo
// AMMO_DATA, AMMO_DATA::projectile, AMMO_DATA::flags, AMMO_DATA::damage: CRASHLOGGER_PDB(59818@2026.10.24)
// TESIcon_269470: STANDIN EXE_RTTI; there TESIcon
// TESBoundObject, TESFullName, TESModelTextureSwap, BGSMessageIcon, TESValueForm, TESWeightForm, BGSDestructibleObjectForm, BGSPickupPutdownSounds, TESDescription, BGSKeywordForm, BSFixedString: from the included header, labelled there
// TESTexture::unk08: GUESS(low); not used here, the types are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/BGSApparatus_25c550.h"

class BGSProjectile;

class TESTexture
{
public:
    virtual ~TESTexture();  // callee at 0x1f2a20

    std::uint64_t unk08;  // 08
};

// TESIcon with its base class, which the TESIcon of the included header lacks; the ammunition destroys its icon
// through that base.
class TESIcon_269470 : public TESTexture
{
};

struct AMMO_DATA
{
    BGSProjectile* projectile;  // 00
    std::uint8_t   flags;       // 08
    float          damage;      // 0C
};
static_assert(sizeof(AMMO_DATA) == 0x10, "AMMO_DATA size");

class TESAmmo :
    public TESBoundObject,             // 000
    public TESFullName,                // 030
    public TESModelTextureSwap,        // 040
    public TESIcon_269470,             // 078
    public BGSMessageIcon,             // 088
    public TESValueForm,               // 0A0
    public TESWeightForm,              // 0B0
    public BGSDestructibleObjectForm,  // 0C0
    public BGSPickupPutdownSounds,     // 0D0
    public TESDescription,             // 0E8
    public BGSKeywordForm              // 0F8
{
public:
    TESAmmo();
    ~TESAmmo() override {}  // compared: 0x269470 (scalar deleting destructor)

    AMMO_DATA     data;       // 110 - DATA
    BSFixedString shortDesc;  // 120 - ONAM
};
static_assert(offsetof(TESAmmo, data) == 0x110, "data offset");
static_assert(sizeof(TESAmmo) == 0x128, "TESAmmo size");
