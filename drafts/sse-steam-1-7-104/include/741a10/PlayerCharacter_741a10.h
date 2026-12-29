// Source exposure: mixed (community declarations through the included shared headers; CrashLogger PDB names; the pinned image listing; the merged units cited below).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter::Function741a10, a_root: GUESS(low); the task placeholder name, no community declaration exists
// NiPick, NiPick::NiPick, NiPick::~NiPick, NiPick::PickObjects, NiPick::Results, NiPick::root, NiPick::pickResults, NiPick::frontOnly, NiPick::observeAppCullFlag, NiPick::Record: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPick::Record::m_spObject, m_intersect, m_normal, m_fDistance, NiPick::Results::m_pBase, m_usMaxSize, m_usSize, m_usESize, m_usGrowBy, m_uiValidResults, PickObjects kOrigin/kDir/bAppend: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as cited by the merged unit skyrim_shared/world/TESWorldSpace_9976d0.h
// NiPointer, NiRefObject, NiPoint3 and their helpers: from the included gamebryo/nimain/NiPointer.h and gamebryo/nimain/NiPoint3_f23b90.h, labelled there
// Actor::GetHeight: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter::singleton: STANDIN GUESS(low); static form as in the merged skyrim_shared/actors/Character_6735d0.h
// NiRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::parent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); offset as in the merged gamebryo/nimain/NiAVObject_675110.h
// GetRTTI at virtual slot 2: GUESS(low); the merged gamebryo/nimain/BSFadeNode_14e5a60.h calls a_object->GetRTTI() and this unit's image calls slot 2
// g_rttiBillboardNode331d828: GUESS(low); named for the class the merged gamebryo/nimain/BSFadeNode_14e5a60.h assigns to the RTTI record at 0x331d828
// TESForm, TESBoundObject, TESObjectREFR, Actor, PlayerCharacter, OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// OBJ_REFR::angle, OBJ_REFR::position: GUESS(low); the merged skyrim_shared/actors/PlayerCharacter_757700.h keeps these bytes as unknown storage
// Actor::Function675310: GUESS(low); pointer form as in the merged bsscript/GameFunctions_35ea50.h and skyrim_shared/actors/Actor_73c5c0.h, whose integer stand-in in Actor_674b70.h has the same bytes
// NiPick::unk16, field40, flag48, flag49, flag4A, flag4B, unk4C, Functionf1fb50, Function10663f0, bhkCharacterController, kEyeHeightScale, kProbeOffset, dir, x, y, z, pos, origins, rec, n, parent: GUESS(low)
// kEyeHeightScale and kProbeOffset values: OBSERVED; 0.25f and 24.0f in the public literal-symbol records
// TESForm and TESObjectREFR members, Actor and PlayerCharacter unknown storage: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/gamebryo/nimain/NiPoint3_f23b90.h"
#include "../../../../reconstruction/gamebryo/nimain/NiPointer.h"

class NiRTTI;
class NiNode;

// An object with a place in the scene; slot 2 answers its run-time type.
class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // slot 2
};

// Only the parent link is read here.
class NiAVObject : public NiObject
{
public:
    std::uint8_t unk10[0x20];  // 10 — name, controllers and extra data, as far as this unit reads
    NiNode*      parent;       // 30
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");

class NiNode : public NiAVObject
{
};

// Finds the objects of a scene that a ray hits; partial view, layout as the CrashLogger PDB type
// and the merged pick units declare it.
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
        virtual ~Results();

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

    std::int32_t pickType;         // 00
    std::int32_t sortType;         // 04
    std::int32_t intersectType;    // 08
    std::int32_t coordinateType;   // 0C
    bool         frontOnly;        // 10
    bool         observeAppCullFlag;  // 11
    bool         returnNormal;     // 12
    bool         returnSmoothNormal;  // 13
    bool         returnTexture;    // 14
    bool         returnColor;      // 15
    std::uint8_t  unk16[2];        // 16
    NiPointer<NiAVObject> root;    // 18
    Results      pickResults;      // 20
    void*        field40;          // 40
    bool         flag48;           // 48
    bool         flag49;           // 49
    bool         flag4A;           // 4A
    bool         flag4B;           // 4B
    std::uint32_t unk4C;           // 4C
};
static_assert(offsetof(NiPick, root) == 0x18, "NiPick::root offset");
static_assert(offsetof(NiPick, pickResults) == 0x20, "NiPick::pickResults offset");
static_assert(sizeof(NiPick) == 0x50, "NiPick size");

extern const NiRTTI g_rttiBillboardNode331d828;  // 0x331d828

// The form part of a reference.
class TESForm
{
public:
    virtual ~TESForm();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm spans 0x20 bytes");

class TESBoundObject : public TESForm
{
};

// The placement data of a reference.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        position;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR spans 0x20 bytes");

// A placed reference; the counted base between the form part and the data is unknown storage here.
class TESObjectREFR : public TESForm
{
public:
    std::uint8_t unk20[0x20];  // 20
    OBJ_REFR     data;         // 40
    void*        parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "reference data offset");

class bhkCharacterController;

class Actor : public TESObjectREFR
{
public:
    float GetHeight() const;                              // callee at 0x685a30
    bhkCharacterController* Function675310() const;       // callee at 0x675310
};

bool Function10663f0(bhkCharacterController* a_controller);  // callee at 0x10663f0

// The player, as far as this unit reads it.
class PlayerCharacter : public Actor
{
public:
    bool Function741a10(NiAVObject* a_root);  // compared: 0x741a10

    static PlayerCharacter* singleton;

    std::uint8_t unk68[0xBF0 - 0x68];  // 68
};
static_assert(sizeof(PlayerCharacter) == 0xBF0, "PlayerCharacter spans 0xBF0 bytes");
