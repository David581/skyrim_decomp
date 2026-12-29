// Source exposure: mixed (the public Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_b_f2.cpp:89
// The adapted bodies of Hazard::Spawn and Hazard::Hazard: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Hazard, Hazard::Spawn, Hazard::hazard, BGSHazard, BGSHazardData, TESObjectCELL, NiMatrix3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Hazard::Initialize, Hazard::Unk_A3, Hazard::IsPermanent, Hazard::ownerActor, Hazard::age, Hazard::lifetime, Hazard::targetTimer, Hazard::radius, Hazard::magnitude, Hazard::light, Hazard::sound, Hazard::flags, Hazard::hazardDBHandle, TESObjectREFR, TESObjectREFR::Predestroy, TESObjectREFR::GetEditorLocation1, TESObjectREFR::GetMagicTarget, TESObjectREFR::Set3D, TESObjectREFR::Get3D1, TESObjectREFR::Get3D2, TESObjectREFR::MoveHavok, TESObjectREFR::GetSaveParentCell, TESObjectREFR::IsDead, TESObjectREFR::ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, objectReference, angle, location, LOADED_REF_DATA, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, ActorCause, ActorCause::actor, actorCause, ActorHandle, ProcessLists, NiLight, NiPoint3, NiPoint3::operator==, NiPoint3::operator-, NiPoint3::x, NiPoint3::y, NiPoint3::z, data, BSSoundHandle, soundID, assumeSuccess, state, limit, imageSpaceRadius, targetInterval, NiPoint3::UnitCross: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Hazard::kPlacedHazard, BGSHazardData::kAlignToNormalBit, BGSHazardData::IsFlagSet, BGSHazard::GetData, Hazard::SetRadius, HazardSpawnData, impactNormal, forwardVector, duration, mustSpawn, persistent, ignoreRadiusCheck, cell: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_b_f2.cpp:32 resembles BGSHazardData::IsFlagSet (read with the adapted body; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:102 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// HazardSpawnData stands for the structure the sibling calls SpawnData; the members carry its meanings.
// HazardOverlapCheck, found, count, query, HazardManager, CheckHazardLimit, Function7ef110, Visit7eefd0, HazardSearch7ed530: GUESS(low); HazardSearch7ed530 and Visit7eefd0 as in unmapped/support/HazardFinder7ed530_7ed530.h
// Hazard::SetMagnitude: CRASHLOGGER_PDB(59818@2026.10.24)
// lock90, unk9C: GUESS(low); as in the merged unit skyrim_shared/refs/TESObjectREFR_69ff80.h
// TESObjectCELL::AttachReference: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, ActorPointer, ModelHandle, Hazard::Function2eedb0, Hazard::Function7edef0, Function7ed000, GetMatrixAlongfddf10: GUESS(low); as in the merged units for these addresses
// ProcessLists::GetSystemTimeClock, TESObjectREFR::SetActorCause, TESObjectREFR::SetObjectReference, TESObjectREFR::SetPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_player31df300, g_hazardManager3230a28, g_processLists219e570, g_lastHazardTime3252960, g_hazardSpawnDelay207a858, g_zeroPoint331c458: GUESS(low)
// a_size, a_hazard, a_cell, a_location, a_actorCause, a_rotation, a_manager, a_data, a_direction, a_check, a_search, a_reference, a_persistent, a_position, a_point, a_column, a_value, a_bit, a_radius, a_magnitude, a_x, a_y, a_z: GUESS(low)
// The members of TESObjectREFR and its slots are copied from skyrim_shared/refs/TESObjectREFR_69ff80.h, which has no constructor; labelled there
// TESImageSpaceModifiableForm, imageSpaceModifying, BGSHazardData::spell, BGSHazardData::light, impactDataSet, BGSHazardData::sound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Similar short helper: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:53 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:7 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectsunbeams.cpp:194 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Hazard::Create, IsBlockedByHazard, NiMatrix3::SetColumn: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLock.h"
#include "bssystem/ModelHandle_5e0220.h"
#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_6f6240.h"
#include "skyrim_shared/extradata/ExtraDataList_2f3bf0.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"
#include "skyrim_shared/refs/BSPointerHandle_5e4540.h"

class Actor;
class ActorCause;
class BGSLocation;
class MagicTarget;
class NiAVObject;
class TESObjectCELL;
struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;

// Partial view of a light: it is reference counted.
class NiLight : public NiRefObject
{
};

// A point in the world.
class NiPoint3
{
public:
    NiPoint3() = default;
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Whether all three parts agree.
    bool operator==(const NiPoint3& a_point) const { return x == a_point.x && y == a_point.y && z == a_point.z; }

    // The point on the other side of the origin.
    NiPoint3 operator-() const { return NiPoint3(-x, -y, -z); }

    NiPoint3 UnitCross(const NiPoint3& a_point) const;  // callee at 0x56f9e0

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    TESObjectREFR();             // callee at 0x2dd7d0
    ~TESObjectREFR() override;   // 00, callee at 0x2dd6e0
    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_source) override;  // 01
    virtual void Predestroy();  // 3B
    virtual BGSLocation* GetEditorLocation1() const;  // 3C
    virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F(); virtual void Unk_40(); virtual void Unk_41(); virtual void Unk_42();
    virtual void Unk_43(); virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46(); virtual void Unk_47(); virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B(); virtual void Unk_4C(); virtual void Unk_4D(); virtual void Unk_4E(); virtual void Unk_4F();
    virtual void SetActorCause(ActorCause* a_cause);  // 50, the body at 0x300c90
    virtual void Unk_51(); virtual void Unk_52(); virtual void Unk_53(); virtual void Unk_54(); virtual void Unk_55();
    virtual void Unk_56();
    virtual void Unk_57(); virtual void Unk_58(); virtual void Unk_59(); virtual void Unk_5A(); virtual void Unk_5B(); virtual void Unk_5C();
    virtual MagicTarget* GetMagicTarget();  // 5D
    virtual void Unk_5E(); virtual void Unk_5F(); virtual void Unk_60(); virtual void Unk_61(); virtual void Unk_62(); virtual void Unk_63();
    virtual void Unk_64(); virtual void Unk_65(); virtual void Unk_66(); virtual void Unk_67(); virtual void Unk_68(); virtual void Unk_69();
    virtual void Unk_6A(); virtual void Unk_6B();
    virtual void Set3D(NiAVObject* a_object, bool a_queue3DTasks = true);  // 6C
    virtual void Unk_6D(); virtual void Unk_6E();
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Unk_71(); virtual void Unk_72(); virtual void Unk_73(); virtual void Unk_74(); virtual void Unk_75(); virtual void Unk_76();
    virtual void Unk_77(); virtual void Unk_78(); virtual void Unk_79(); virtual void Unk_7A(); virtual void Unk_7B(); virtual void Unk_7C();
    virtual void Unk_7D(); virtual void Unk_7E();
    virtual void Unk_7F();
    virtual void Unk_80(); virtual void Unk_81(); virtual void Unk_82(); virtual void Unk_83();
    virtual void SetObjectReference(TESBoundObject* a_object);  // 84, the body at 0x2f0c00
    virtual void MoveHavok(bool a_forceRec);  // 85
    virtual void Unk_86(); virtual void Unk_87(); virtual void Unk_88(); virtual void Unk_89(); virtual void Unk_8A(); virtual void Unk_8B();
    virtual void Unk_8C(); virtual void Unk_8D(); virtual void Unk_8E(); virtual void Unk_8F(); virtual void Unk_90(); virtual void Unk_91();
    virtual void Unk_92(); virtual void Unk_93(); virtual void Unk_94(); virtual void Unk_95(); virtual void Unk_96();
    virtual TESObjectCELL* GetSaveParentCell() const;  // 97
    virtual void Unk_98();
    virtual bool IsDead(bool a_notEssential = true) const;  // 99
    virtual void Unk_9A(); virtual void Unk_9B(); virtual void Unk_9C(); virtual void Unk_9D();
    virtual void Unk_9E();
    virtual void Unk_9F(); virtual void Unk_A0(); virtual void Unk_A1();

    void SetPosition(const NiPoint3& a_position);  // callee at 0x2f0ef0

    // The base object the reference stands for, its angles and its position.
    struct OBJ_REFR
    {
        TESBoundObject* objectReference;  // 00
        NiPoint3        angle;            // 08
        NiPoint3        location;         // 14
    };

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    BSSpinLock       lock90;        // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

using ActorHandle = BSPointerHandle<Actor>;
using ActorPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

// Partial view of an actor: the bases a looked-up pointer is released through.
class Actor :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
};

// Who caused something; only the handle at its start is used.
class ActorCause
{
public:
    ActorHandle actor;  // 00
};

// A square of the outside world, or an inside. Partial view: only the call made here.
class TESObjectCELL
{
public:
    void AttachReference(TESObjectREFR* a_reference, bool a_persistent);  // callee at 0x2d6f80
};

// A rotation.
class NiMatrix3
{
public:
    // Puts a vector into one column.
    void SetColumn(std::uint32_t a_column, const NiPoint3& a_value)
    {
        entry[0][a_column] = a_value.x;
        entry[1][a_column] = a_value.y;
        entry[2][a_column] = a_value.z;
    }

    float entry[3][3];  // 00
};

// The settings of a hazard.
class BGSHazardData
{
public:
    static constexpr std::uint32_t kAlignToNormalBit = 2;

    // Whether one flag is set.
    bool IsFlagSet(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }

    std::uint32_t limit;             // 00
    float         radius;            // 04
    float         lifetime;          // 08
    float         imageSpaceRadius;  // 0C
    float         targetInterval;    // 10
    std::uint32_t flags;             // 14
    void*         spell;             // 18
    void*         light;             // 20
    void*         impactDataSet;     // 28
    void*         sound;             // 30
};

// The part of a form that names an image space modifier.
class TESImageSpaceModifiableForm : public BaseFormComponent
{
public:
    void* imageSpaceModifying;  // 08
};
static_assert(sizeof(TESImageSpaceModifiableForm) == 0x10, "TESImageSpaceModifiableForm size");

// The base form of a hazard.
class BGSHazard :
    public TESBoundObject,              // 00
    public TESFullName,                 // 30
    public TESModel,                    // 40
    public BGSPreloadable,              // 68
    public TESImageSpaceModifiableForm  // 70
{
public:
    BGSHazardData* GetData();  // callee at 0x261fb0

    BGSHazardData data;  // 80
};
static_assert(offsetof(BGSHazard, data) == 0x80, "BGSHazard::data offset");

// The state of the sound a hazard makes.
struct BSSoundHandle
{
    std::uint32_t soundID{ 0xFFFFFFFF };  // 00
    bool          assumeSuccess{ false };  // 04
    std::uint32_t state{ 0 };              // 08
};

class Hazard;

// What a new hazard is made from.
struct HazardSpawnData
{
    BGSHazard*     hazard;            // 00
    TESObjectCELL* cell;              // 08
    NiPoint3       location;          // 10
    NiPoint3       impactNormal;      // 1C
    NiPoint3       forwardVector;     // 28
    ActorCause*    actorCause;        // 38
    float          duration;          // 40
    float          radius;            // 44
    float          magnitude;         // 48
    bool           mustSpawn;         // 4C
    bool           persistent;        // 4D
    bool           ignoreRadiusCheck;  // 4E
};
static_assert(offsetof(HazardSpawnData, actorCause) == 0x38, "HazardSpawnData::actorCause offset");

// A hazard placed in the world.
class Hazard : public TESObjectREFR
{
public:
    static constexpr FormType kPlacedHazard = static_cast<FormType>(0x46);

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    Hazard(BGSHazard* a_hazard, TESObjectCELL* a_cell, const NiPoint3& a_location, ActorCause* a_actorCause);
    ~Hazard() override;  // 00

    virtual void Initialize();         // A2
    virtual void Unk_A3();             // A3
    virtual bool IsPermanent() const;  // A4

    void SetRadius(float a_radius) { radius = a_radius; }
    void SetMagnitude(float a_magnitude) { magnitude = a_magnitude; }

    void Function2eedb0(const NiMatrix3& a_rotation);  // callee at 0x2eedb0
    void Function7edef0();                             // callee at 0x7edef0

    static Hazard* Create(const HazardSpawnData& a_data);
    static Hazard* Spawn(const HazardSpawnData& a_data);  // compared: 0x7edab0

    ModelHandle             hazardDBHandle;             // A0
    std::uint32_t           ownerActor{ 0 };            // A8, a handle
    float                   age{ 0.0f };                // AC
    float                   lifetime{ 0.0f };           // B0
    float                   targetTimer{ 0.0f };        // B4
    float                   radius{ 0.0f };             // B8
    float                   magnitude{ 0.0f };          // BC
    BGSHazard*              hazard;                     // C0
    NiPointer<NiLight>      light;                      // C8
    BSSoundHandle           sound;                      // D0
    std::uint32_t           flags{ 0 };                 // DC
};
static_assert(sizeof(Hazard) == 0xE0, "Hazard size");

// What the walk at 0x7ef110 is given and fills in.
struct HazardOverlapCheck
{
    const HazardSpawnData* data;   // 00
    bool                   found;  // 08
};

// What the walk at 0x7eefd0 is given and fills in.
struct HazardSearch7ed530
{
    const HazardSpawnData* query;  // 00
    Hazard*                found;  // 08
    std::uint32_t          count;  // 10
};

class HazardManager
{
public:
    void CheckHazardLimit(const HazardSpawnData& a_data);
    void Function7ef110(HazardOverlapCheck* a_check);  // callee at 0x7ef110
    void Visit7eefd0(HazardSearch7ed530* a_search);    // callee at 0x7eefd0
};

void Function7ed000(HazardManager* a_manager, Hazard* a_hazard);  // callee at 0x7ed000

class ProcessLists
{
public:
    float GetSystemTimeClock() const;  // callee at 0x780eb0
};

void GetMatrixAlongfddf10(const NiPoint3& a_direction, NiMatrix3& a_rotation);  // callee at 0xfddf10

extern Actor*         g_player31df300;            // data at 0x31df300
extern HazardManager* g_hazardManager3230a28;     // data at 0x3230a28
extern ProcessLists*  g_processLists219e570;      // data at 0x219e570
extern float          g_lastHazardTime3252960;    // data at 0x3252960
extern float          g_hazardSpawnDelay207a858;  // data at 0x207a858
extern const NiPoint3 g_zeroPoint331c458;         // data at 0x331c458
