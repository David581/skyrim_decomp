// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; CrashLogger PDB names; the pinned image listing; through the included headers, permitted sibling game code).
// Code origin: written from the pinned image listing with the cited sibling body at hand; names as labelled below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectDOOR, TESObjectDOOR::closeSound, TESObjectREFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, TESObjectCELL, cellFlags, kIsInteriorCell, IsInteriorCell, PlayerCharacter, ProcessLists, updateActorsInPlayerCell: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, declared again because TESObjectDOOR_283ad0.h keeps the angles, the place and the close sound in raw bytes
// TESObjectDOOR::DoorTeleportPlayerArrivalCallback, aiArrivalData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR::GetWorldSpace: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Function685360, Function677370, Function2c0a20, Function7513a0, Function2841d0, Function2c5d10, GetLocation, unk*, a_*, g_player3230778, g_processLists219e570, g_saveOnTravel20bc7c0: GUESS(low); the last one is the value of the setting bSaveOnTravel
// NiPoint3, NiTransform, NiCamera, TESWorldSpace, BGSTerrainManager, GetWorldTerrainManager, Function5160c0, CameraOwner3230740, g_cameraOwner3230740: declared again after bsscript/ConsoleFunctions_36ee80.h, labelled there, because its point has no copy constructor
// BGSSoundDescriptorForm: from skyrim_shared/audio/BGSSoundDescriptorForm_992170.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/audio/BGSSoundDescriptorForm_992170.h"

// A point or three angles.
class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiTransform
{
    float    rotate[3][3];  // 00
    NiPoint3 translate;     // 24
    float    scale;         // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// Partial view: where the world is seen from.
class NiCamera
{
public:
    std::uint64_t unk000;  // 000
    std::uint64_t unk008;  // 008
    std::uint64_t unk010;  // 010
    std::uint64_t unk018;  // 018
    std::uint64_t unk020;  // 020
    std::uint64_t unk028;  // 028
    std::uint64_t unk030;  // 030
    std::uint64_t unk038;  // 038
    std::uint64_t unk040;  // 040
    std::uint64_t unk048;  // 048
    std::uint64_t unk050;  // 050
    std::uint64_t unk058;  // 058
    std::uint64_t unk060;  // 060
    std::uint64_t unk068;  // 068
    std::uint64_t unk070;  // 070
    std::uint32_t unk078;  // 078
    NiTransform  world;         // 07C
};
static_assert(offsetof(NiCamera, world) == 0x7C, "NiCamera::world offset");

struct CameraOwner3230740
{
    std::uint64_t unk000;  // 000
    std::uint64_t unk008;  // 008
    std::uint64_t unk010;  // 010
    std::uint64_t unk018;  // 018
    std::uint64_t unk020;  // 020
    std::uint64_t unk028;  // 028
    std::uint64_t unk030;  // 030
    std::uint64_t unk038;  // 038
    std::uint64_t unk040;  // 040
    std::uint64_t unk048;  // 048
    std::uint64_t unk050;  // 050
    std::uint64_t unk058;  // 058
    std::uint64_t unk060;  // 060
    std::uint64_t unk068;  // 068
    std::uint64_t unk070;  // 070
    std::uint64_t unk078;  // 078
    std::uint64_t unk080;  // 080
    std::uint64_t unk088;  // 088
    std::uint64_t unk090;  // 090
    std::uint64_t unk098;  // 098
    std::uint64_t unk0A0;  // 0A0
    std::uint64_t unk0A8;  // 0A8
    std::uint64_t unk0B0;  // 0B0
    std::uint64_t unk0B8;  // 0B8
    std::uint64_t unk0C0;  // 0C0
    std::uint64_t unk0C8;  // 0C8
    std::uint64_t unk0D0;  // 0D0
    std::uint64_t unk0D8;  // 0D8
    std::uint64_t unk0E0;  // 0E0
    std::uint64_t unk0E8;  // 0E8
    std::uint64_t unk0F0;  // 0F0
    std::uint64_t unk0F8;  // 0F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    NiCamera*    camera128;      // 128
};
static_assert(offsetof(CameraOwner3230740, camera128) == 0x128, "CameraOwner3230740::camera128 offset");

class BGSTerrainManager
{
public:
    void Function5160c0(const NiPoint3* a_position, std::int32_t* a_flag);  // callee at 0x5160c0
};

class TESWorldSpace
{
public:
    BGSTerrainManager* GetWorldTerrainManager();  // callee at 0x30db20
};

// Partial view: a piece of the world.
class TESObjectCELL : public TESForm
{
public:
    static constexpr std::uint8_t kIsInteriorCell = 1 << 0;

    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    void Function2c0a20();  // callee at 0x2c0a20

    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint8_t  cellFlags;  // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

class TESBoundObject;

// Partial view: a thing placed in the world.
class TESObjectREFR : public TESForm
{
public:
    TESWorldSpace* GetWorldSpace() const;  // callee at 0x2f3e00

    NiPoint3 GetLocation() const { return location; }

    std::uint64_t   unk20;  // 20
    std::uint64_t   unk28;  // 28
    std::uint64_t   unk30;  // 30
    std::uint64_t   unk38;  // 38
    TESBoundObject* objectReference;  // 40
    NiPoint3        angle;            // 48
    NiPoint3        location;         // 54
    TESObjectCELL*  parentCell;       // 60
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

// Partial view: the player.
class PlayerCharacter : public TESObjectREFR
{
public:
    bool Function685360(TESObjectCELL* a_cell, TESWorldSpace* a_world, float a_heading, NiPoint3& a_location);  // callee at 0x685360, moves the point a step ahead
    void Function677370(const NiPoint3* a_location, float a_heading, float a_pitch, TESObjectCELL* a_cell, TESWorldSpace* a_world, bool a_flag);  // callee at 0x677370
    void Function7513a0();  // callee at 0x7513a0
};

// Partial view: the actors that are being simulated.
class ProcessLists
{
public:
    std::uint64_t unk000;  // 000
    std::uint64_t unk008;  // 008
    std::uint64_t unk010;  // 010
    std::uint64_t unk018;  // 018
    std::uint64_t unk020;  // 020
    std::uint64_t unk028;  // 028
    std::uint64_t unk030;  // 030
    std::uint64_t unk038;  // 038
    std::uint64_t unk040;  // 040
    std::uint64_t unk048;  // 048
    std::uint64_t unk050;  // 050
    std::uint64_t unk058;  // 058
    std::uint64_t unk060;  // 060
    std::uint64_t unk068;  // 068
    std::uint64_t unk070;  // 070
    std::uint64_t unk078;  // 078
    std::uint64_t unk080;  // 080
    std::uint64_t unk088;  // 088
    std::uint64_t unk090;  // 090
    std::uint64_t unk098;  // 098
    std::uint64_t unk0A0;  // 0A0
    std::uint64_t unk0A8;  // 0A8
    std::uint64_t unk0B0;  // 0B0
    std::uint64_t unk0B8;  // 0B8
    std::uint64_t unk0C0;  // 0C0
    std::uint64_t unk0C8;  // 0C8
    std::uint64_t unk0D0;  // 0D0
    std::uint64_t unk0D8;  // 0D8
    std::uint64_t unk0E0;  // 0E0
    std::uint64_t unk0E8;  // 0E8
    std::uint64_t unk0F0;  // 0F0
    std::uint64_t unk0F8;  // 0F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
    std::uint64_t unk1B0;  // 1B0
    std::uint64_t unk1B8;  // 1B8
    std::uint64_t unk1C0;  // 1C0
    std::uint64_t unk1C8;  // 1C8
    std::uint64_t unk1D0;  // 1D0
    std::uint64_t unk1D8;  // 1D8
    std::uint32_t unk1E0;  // 1E0
    std::uint16_t unk1E4;  // 1E4
    std::uint8_t unk1E6;  // 1E6
    bool         updateActorsInPlayerCell;  // 1E7
};
static_assert(offsetof(ProcessLists, updateActorsInPlayerCell) == 0x1E7, "ProcessLists::updateActorsInPlayerCell offset");

void Function2841d0();  // callee at 0x2841d0
void Function2c5d10();  // callee at 0x2c5d10

extern PlayerCharacter* g_player3230778;        // data at 0x3230778
extern ProcessLists*    g_processLists219e570;  // data at 0x219e570
extern CameraOwner3230740* g_cameraOwner3230740;  // data at 0x3230740
extern bool             g_saveOnTravel20bc7c0;  // data at 0x20bc7c0

// Partial view: a kind of door.
class TESBoundObject : public TESForm
{
public:
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

class TESObjectDOOR : public TESBoundObject
{
public:
    static void DoorTeleportPlayerArrivalCallback(std::int64_t aiArrivalData);  // compared: 0x284040

    std::uint64_t           unk30;  // 30
    std::uint64_t           unk38;  // 38
    std::uint64_t           unk40;  // 40
    std::uint64_t           unk48;  // 48
    std::uint64_t           unk50;  // 50
    std::uint64_t           unk58;  // 58
    std::uint64_t           unk60;  // 60
    std::uint64_t           unk68;  // 68
    std::uint64_t           unk70;  // 70
    std::uint64_t           unk78;  // 78
    std::uint64_t           unk80;  // 80
    std::uint64_t           unk88;  // 88
    std::uint64_t           unk90;  // 90
    BGSSoundDescriptorForm* openSound;   // 98
    BGSSoundDescriptorForm* closeSound;  // A0
};
static_assert(offsetof(TESObjectDOOR, closeSound) == 0xA0, "TESObjectDOOR::closeSound offset");
