// Source exposure: mixed (community declarations; sibling declarations, through merged units; CrashLogger PDB names; the pinned image listing; the merged units cited below).
// Code origin: adapted from the project's earlier draft of 0x741a10 (drafts/sse-steam-1-7-104/741a10.cpp, #6903) and the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter::Function741a10, a_root: GUESS(low); no community declaration exists
// NiPick, NiPick::NiPick, NiPick::~NiPick, NiPick::PickObjects, NiPick::Record, NiPick::Record::m_spObject, NiPick::Record::m_intersect, NiPick::Record::m_normal, NiPick::Record::m_fDistance, NiPick::Results, NiPick::Results::m_pBase: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as cited by the merged unit skyrim_shared/world/TESWorldSpace_9976d0.h
// NiPick::Results::m_usMaxSize, NiPick::Results::m_usSize, NiPick::Results::m_usESize, NiPick::Results::m_usGrowBy, NiPick::Results::m_uiValidResults: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as cited by the merged unit skyrim_shared/world/TESWorldSpace_9976d0.h
// NiPick::pickType, NiPick::sortType, NiPick::intersectType, NiPick::coordinateType, NiPick::frontOnly, NiPick::observeAppCullFlag, NiPick::returnNormal, NiPick::returnSmoothNormal, NiPick::returnTexture, NiPick::returnColor, NiPick::root, NiPick::pickResults: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::GetHeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESBoundObject, TESObjectREFR, Actor, PlayerCharacter, OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectCELL, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function675310: GUESS(low); pointer form as in the merged skyrim_shared/actors/Actor_73c5c0.h
// bhkCharacterController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPick::unk16, NiPick::field40, NiPick::flag48, NiPick::flag49, NiPick::flag4A, NiPick::flag4B, NiPick::unk4C, NiPick::Functionf1fb50, Function10663f0, a_resultCount, a_resultStep, a_origin, a_dir, a_append, a_arg, a_controller: GUESS(low)
// g_rttiBillboardNode331d828: GUESS(low); as in the merged gamebryo/nimain/BSFadeNode_14e5a60.h
// g_player3230778: GUESS(low); as in the merged bsmain/Main_656c50.h
// unk1B, unk1C, unk20, kEyeHeightScale, kProbeOffset, IsSolidHit, a_pick: GUESS(low)
// From the included header, labelled there: NiAVObject, NiNode, NiObject, NiRTTI, NiPointer, NiPoint3
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_f23b90.h"

// Finds the objects of a scene that a ray hits.
class NiPick
{
public:
    // One hit of a pick.
    class Record
    {
    public:
        NiPointer<NiAVObject> m_spObject;   // 00
        NiPoint3              m_intersect;  // 08
        NiPoint3              m_normal;     // 14
        float                 m_fDistance;  // 20
    };

    // The array of hits.
    class Results
    {
    public:
        virtual ~Results();  // 00

        Record**      m_pBase;           // 08
        std::uint16_t m_usMaxSize;       // 10
        std::uint16_t m_usSize;          // 12
        std::uint16_t m_usESize;         // 14
        std::uint16_t m_usGrowBy;        // 16
        std::uint32_t m_uiValidResults;  // 18
    };

    NiPick(std::uint32_t a_resultCount, std::uint32_t a_resultStep);  // callee at 0xf1f810
    ~NiPick();                                                        // callee at 0xf1f8d0

    bool PickObjects(const NiPoint3& a_origin, const NiPoint3& a_dir, bool a_append);  // callee at 0xf1f920
    void Functionf1fb50(std::uint32_t a_arg);                                          // callee at 0xf1fb50

    std::int32_t          pickType;            // 00
    std::int32_t          sortType;            // 04
    std::int32_t          intersectType;       // 08
    std::int32_t          coordinateType;      // 0C
    bool                  frontOnly;           // 10
    bool                  observeAppCullFlag;  // 11
    bool                  returnNormal;        // 12
    bool                  returnSmoothNormal;  // 13
    bool                  returnTexture;       // 14
    bool                  returnColor;         // 15
    std::uint8_t          unk16[2];            // 16
    NiPointer<NiAVObject> root;                // 18
    Results               pickResults;         // 20
    void*                 field40;             // 40
    bool                  flag48;              // 48
    bool                  flag49;              // 49
    bool                  flag4A;              // 4A
    bool                  flag4B;              // 4B
    std::uint32_t         unk4C;               // 4C
};
static_assert(offsetof(NiPick, root) == 0x18, "NiPick::root offset");
static_assert(offsetof(NiPick, pickResults) == 0x20, "NiPick::pickResults offset");
static_assert(sizeof(NiPick) == 0x50, "NiPick size");

extern const NiRTTI g_rttiBillboardNode331d828;  // 0x331d828

// The form part of a reference.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject;
class TESObjectCELL;

// The placement data of a reference.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// A placed reference; the counted base between the form part and the data is unknown storage here.
class TESObjectREFR : public TESForm
{
public:
    std::uint64_t  unk20[4];    // 20
    OBJ_REFR       data;        // 40
    TESObjectCELL* parentCell;  // 60
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "reference data offset");

class bhkCharacterController;

class Actor : public TESObjectREFR
{
public:
    float                   GetHeight() const;       // callee at 0x685a30
    bhkCharacterController* Function675310() const;  // callee at 0x675310
};

bool Function10663f0(bhkCharacterController* a_controller);  // callee at 0x10663f0

// The player, as far as this unit reads it.
class PlayerCharacter : public Actor
{
public:
    bool Function741a10(NiAVObject* a_root);  // compared: 0x741a10
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778
