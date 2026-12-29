// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB names and layouts; names of the sibling f4_decomp; merged units; sibling sources named by the origin check only).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; isolated partial type declarations.
// Adapted bodies: both BSPointerHandleManagerInterface::GetSmartPointer, from the merged units bscore/BSPointerHandleManagerInterface (0x18ff80) and bscore/BSPointerHandleManagerInterface_17ed00 (0x17ed00); NiPointer::NiPointer, NiPointer::operator= and NiPointer::Attach, from the merged gamebryo/nimain/NiPointer_4cb130.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:19 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401b0000_d_f4.cpp:56 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:23 resembles NiPointer::Attach (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:61 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bf0000_8_o2.cpp:287 resembles BSPointerHandleManagerInterface::GetSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140da19f0.cpp:1105 resembles Actor::GetActorBase (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm, BSHandleRefObject, TESObjectREFR, Actor, PlayerCharacter, MagicTarget, ActorValueOwner, ActorState, ExtraDataList, IAnimationGraphManagerHolder, TESActorBaseData, TESBoundObject, TESActorBase, OBJ_REFR, BOUND_DATA, Setting, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, TESDeathEvent, BSTEventSource, BSTEventSink, BSTArray, BSSpinLock, ScriptEventSourceHolder, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this function uses is declared
// ActorProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); CommonLibSSE-NG calls it AIProcess
// BSPointerHandleSmartPointer: STANDIN GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name the merged header skyrim_shared/refs/BSPointerHandleSmartPointer.h gives this smart pointer
// BSTAnimationEventSink: STANDIN GUESS(low); the event sink base of a reference, BSTEventSink of animation graph events in CommonLibSSE-NG
// BSTransformDeltaEventSink, CharacterMoveFinishEventSink: STANDIN GUESS(low); the two event sink bases of an actor, BSTEventSink of the named events in CommonLibSSE-NG
// IPostAnimationChannelUpdateFunctor, CombatController, BSExtraData, SpellDispelData, TESObjectCELL: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer::get, BSPointerHandleManagerInterface::GetSmartPointer, BSHandleRefObject::DeleteThis, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, TESObjectREFR::CreateRefHandle, Actor::StopCombat, Actor::SetLifeState, NiPointer::_ptr, BSPointerHandle::_handle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDeathEvent::actorDying, TESDeathEvent::actorKiller, TESDeathEvent::dead, BSTEventSource::sinks, BSTEventSource::pendingRegisters, BSTEventSource::pendingUnregisters, BSTEventSource::lock, BSTEventSource::notifying, BSTEventSource::SendEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ACTOR_LIFE_STATE, ACTOR_LIFE_STATE::kDead, SIT_SLEEP_STATE, SIT_SLEEP_STATE::kNormal, ObjectRefHandle, ActorHandle, Setting::data, Setting::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kMurderAlarm, kSetOnDeath, kPlayerTeammate, kCanDoFavor, kEssential: CRASHLOGGER_PDB(59818@2026.10.24); bit positions of Actor::BOOL_BITS and Actor::BOOL_FLAGS
// boolBits, updateTargetTimer, criticalStage, currentProcess, dialogueItemTarget, currentCombatTarget, myKiller, combatController, boolFlags, postUpdateDispelList: CRASHLOGGER_PDB(59818@2026.10.24); Actor and MagicTarget
// sourceFiles, formFlags, formID, inGameFormFlags, formType, parentCell, loadedData, extraList, refScale, modelState, preDestroyed: CRASHLOGGER_PDB(59818@2026.10.24); TESForm and TESObjectREFR
// ClearRunOncePackage, GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// SetGreetingTimer, EndCurrentPackage, ClearCurrentPackage: GUESS(low); names after the merged units of the same callees
// ProcessDeath: GUESS(low); as merged callers of 0x6a1170 name it
// Function683550, Function7246a0, Function757ed0, Function1dddd0, Function6f4b40: GUESS(low); callees by address
// BOUND, HasBoolBit, HasBoolFlag, IsUnkillable, SendDeathEvent, deathEvents, actorBaseFlags: GUESS(low)
// HandleEntry, HandleEntry::flags, HandleEntry::ptr, g_handleTable, kIndexMask, kAgeMask, kInUseBit, kIndexShift, handle, index, age, entry, old: GUESS(low); as in the merged units of the two lookups
// ActorSmartPointer, ObjectRefSmartPointer, BSPointerHandleSmartPointer::value_type, NiPointer::Attach: GUESS(low)
// BSPointerHandleManagerInterface::value_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::data, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESBoundObject::boundData, BOUND_DATA::boundMin, BOUND_DATA::boundMax, Actor::GetActorBase, ActorState::actorState1, ActorState::actorState2, BSHandleRefObject::kRefCountMask, BSTArray::data, BSTArray::capacity, BSTArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock::owningThread, BSSpinLock::lockCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names only
// ExtraDataList::data: CRASHLOGGER_PDB(59818@2026.10.24); BaseExtraList
// ExtraDataList::lockOwner, ExtraDataList::lockCount, ExtraDataList::presence, refCount: GUESS(low); members named as in merged units
// g_playerHandle3230774, g_player3230778, g_nullHandle219e55c: GUESS(low); as in the merged units
// g_essentialInvulnerableSetting20b71e0: GUESS(low); named after its use here
// kIsSitting, kIsSleeping, GetSitSleepState, GetFaceGenAnimationData, BSFaceGenAnimationData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StopInteractingQuick, a_unk02: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/actors/Actor_6d2a40.h
// InitiateGetUpPackage: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged skyrim/ai/ActorProcess_7016d0.h
// InitiateMovementBlockedPackage: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged skyrim_shared/actors/Actor_680db0.h
// ClearFurniture: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged skyrim_shared/actors/Actor_6d2a40.h
// DidPathingFail: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged skyrim/ai/ActorProcess_7016d0.h
// GetPathingRequest6a5bc0, a_request: GUESS(low); as in the merged skyrim/ai/ActorProcess_6f5b00.h
// SetTarget, a_target, SetCurrentActionComplete, a_complete: GUESS(low); as in the merged skyrim/ai/ActorProcess_6e9330.h, but SetTarget takes the handle by value as in the merged skyrim/ai/ActorProcess_3ac6e0.h
// Function725300, Function2ff700, Function2ffa40, a_ignoreReservations: GUESS(low); the names of the merged units at these addresses
// BSPathingRequest, BSTSmartPointer: declared only; the types are in the header of the unit that uses them
// Slot001 through Slot0E4, unk*, a_*, event, killer, dying, kNoMarker: GUESS(low); undeclared virtual functions, unknown ranges, parameter and local names
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Actor;
class BSExtraData;
class CombatController;
class TESObjectCELL;
class TESObjectREFR;
class BSFaceGenAnimationData;
class BSPathingRequest;
struct SpellDispelData;

template <class T, template <class> class RefManager>
class BSTSmartPointer;
template <class T>
struct BSTSmartPointerIntrusiveRefCount;

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kDead = 2
};

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kNormal = 0,
    kIsSitting = 3,
    kIsSleeping = 7
};

extern std::uint32_t g_nullHandle219e55c;  // data at 0x219e55c

// Names an object through the handle table; the empty handle names nothing.
template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() : _handle(g_nullHandle219e55c) {}
    BSPointerHandle(const BSPointerHandle& a_rhs) : _handle(a_rhs._handle) {}
    template <class Y>
    BSPointerHandle(const BSPointerHandle<Y>& a_rhs) : _handle(a_rhs._handle) {}

    bool operator==(const BSPointerHandle& a_rhs) const { return _handle == a_rhs._handle; }

    std::uint32_t _handle;  // 00
};

using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

template <class T>
class NiPointer;

// Finds the objects behind handles.
template <class T>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    // Points the smart pointer at the object a handle names, or at nothing when the handle is empty or stale. A handle that
    // may be changed is emptied when it is stale. Both return whether there is an object.
    static bool GetSmartPointer(BSPointerHandle<T>& a_handle, NiPointer<T>& a_smartPointerOut);        // own body at 0x18ff80
    static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_smartPointerOut);  // own body at 0x17ed00

private:
    static constexpr std::uint32_t kIndexMask = 0xFFFFF;  // the bits of a handle that pick its table entry
    static constexpr std::uint32_t kAgeMask = 0x3F00000;  // the bits that an entry and its handle have in common
    static constexpr std::uint32_t kInUseBit = 1u << 26;  // set in the flags of an entry that stands for an object
    static constexpr std::uint32_t kIndexShift = 11;      // the bits of an object's count from here on hold its table index
};

// Holds one reference to an object that counts its holders itself.
template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}
    NiPointer(const NiPointer& a_rhs) : _ptr(a_rhs._ptr) { _ptr = Attach(a_rhs._ptr); }
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T*       get() const { return _ptr; }
    T*       operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    // Shares another object and gives back the one held before.
    NiPointer& operator=(T* a_object)
    {
        if (_ptr != a_object) {
            T* const old = _ptr;
            _ptr = Attach(a_object);
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

private:
    // Takes a reference to an object, if there is one.
    static T* Attach(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    T* _ptr;  // 00
};

// Holds the object that a handle names.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    using value_type = typename Manager::value_type;

    explicit BSPointerHandleSmartPointer(BSPointerHandle<value_type>& a_handle) { Manager::GetSmartPointer(a_handle, *this); }
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<value_type>& a_handle) { Manager::GetSmartPointer(a_handle, *this); }

    // A new object can take the place of the one held.
    using NiPointer<value_type>::operator=;
};

using ActorSmartPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;
using ObjectRefSmartPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class Setting
{
public:
    union Data
    {
        bool          b;
        float         f;
        std::int32_t  i;
        std::uint32_t u;
        char*         s;
    };

    virtual ~Setting();  // 00

    Data  data;  // 08
    char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "setting size");

extern Setting g_essentialInvulnerableSetting20b71e0;  // data at 0x20b71e0

class TESForm
{
public:
    virtual ~TESForm();  // 000
    virtual void Slot001();  // 001
    virtual void Slot002();  // 002
    virtual void Slot003();  // 003
    virtual void Slot004();  // 004
    virtual void Slot005();  // 005
    virtual void Slot006();  // 006
    virtual void Slot007();  // 007
    virtual void Slot008();  // 008
    virtual void Slot009();  // 009
    virtual void Slot00A();  // 00A
    virtual void Slot00B();  // 00B
    virtual void Slot00C();  // 00C
    virtual void Slot00D();  // 00D
    virtual void Slot00E();  // 00E
    virtual void Slot00F();  // 00F
    virtual void Slot010();  // 010
    virtual void Slot011();  // 011
    virtual void Slot012();  // 012
    virtual void Slot013();  // 013
    virtual void Slot014();  // 014
    virtual void Slot015();  // 015
    virtual void Slot016();  // 016
    virtual void Slot017();  // 017
    virtual void Slot018();  // 018
    virtual void Slot019();  // 019
    virtual void Slot01A();  // 01A
    virtual void Slot01B();  // 01B
    virtual void Slot01C();  // 01C
    virtual void Slot01D();  // 01D
    virtual void Slot01E();  // 01E
    virtual void Slot01F();  // 01F
    virtual void Slot020();  // 020
    virtual void Slot021();  // 021
    virtual void Slot022();  // 022
    virtual void Slot023();  // 023
    virtual void Slot024();  // 024
    virtual void Slot025();  // 025
    virtual void Slot026();  // 026
    virtual void Slot027();  // 027
    virtual void Slot028();  // 028
    virtual void Slot029();  // 029
    virtual void Slot02A();  // 02A
    virtual void Slot02B();  // 02B
    virtual void Slot02C();  // 02C
    virtual void Slot02D();  // 02D
    virtual void Slot02E();  // 02E
    virtual void Slot02F();  // 02F
    virtual void Slot030();  // 030
    virtual void Slot031();  // 031
    virtual void Slot032();  // 032
    virtual void Slot033();  // 033
    virtual void Slot034();  // 034
    virtual void Slot035();  // 035
    virtual void Slot036();  // 036
    virtual void Slot037();  // 037
    virtual void Slot038();  // 038
    virtual void Slot039();  // 039
    virtual void Slot03A();  // 03A

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "form size");

// The reference count shares its word with the index of the object's handle.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    // References are taken and dropped on several engine threads, so the count changes atomically.
    void IncRefCount() { _InterlockedIncrement(&refCount); }
    void DecRefCount()
    {
        // Atomic for the same reason; the last holder deletes the object.
        if (((_InterlockedExchangeAdd(&refCount, -1) - 1) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr long kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "reference count size");

struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 0x10, "handle entry size");

extern HandleEntry g_handleTable[];  // data at 0x21a4280

class BSTAnimationEventSink
{
public:
    virtual ~BSTAnimationEventSink();  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

class ExtraDataList
{
public:
    BSExtraData*  data;       // 00
    void*         presence;   // 08
    std::uint32_t lockOwner;  // 10
    std::int32_t  lockCount;  // 14
};
static_assert(sizeof(ExtraDataList) == 0x18, "extra data list size");

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct BOUND_DATA
{
    struct BOUND
    {
        std::int16_t x;  // 0
        std::int16_t y;  // 2
        std::int16_t z;  // 4
    };

    BOUND boundMin;  // 00
    BOUND boundMax;  // 06
};
static_assert(sizeof(BOUND_DATA) == 0xC, "bound data size");

class TESBoundObject : public TESForm
{
public:
    BOUND_DATA boundData;  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "bound object size");

class TESActorBaseData
{
public:
    virtual ~TESActorBaseData();  // 00

    void Function1dddd0(std::uint32_t a_kind) const;  // callee at 0x1dddd0

    std::uint32_t actorBaseFlags;  // 08
};

// Partial view: the base record of an actor up to the start of its actor data.
class TESActorBase :
    public TESBoundObject,   // 00
    public TESActorBaseData  // 30
{
};

// What a reference shows and where it stands.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "reference data size");

class TESObjectREFR :
    public TESForm,                      // 00
    public BSHandleRefObject,            // 20
    public BSTAnimationEventSink,        // 30
    public IAnimationGraphManagerHolder  // 38
{
public:
    virtual void Slot03B();  // 03B
    virtual void Slot03C();  // 03C
    virtual void Slot03D();  // 03D
    virtual void Slot03E();  // 03E
    virtual void Slot03F();  // 03F
    virtual void Slot040();  // 040
    virtual void Slot041();  // 041
    virtual void Slot042();  // 042
    virtual void Slot043();  // 043
    virtual void Slot044();  // 044
    virtual void Slot045();  // 045
    virtual void Slot046();  // 046
    virtual void Slot047();  // 047
    virtual void Slot048();  // 048
    virtual void Slot049();  // 049
    virtual void Slot04A();  // 04A
    virtual void Slot04B();  // 04B
    virtual void Slot04C();  // 04C
    virtual void Slot04D();  // 04D
    virtual void Slot04E();  // 04E
    virtual void Slot04F();  // 04F
    virtual void Slot050();  // 050
    virtual void Slot051();  // 051
    virtual void Slot052();  // 052
    virtual void Slot053();  // 053
    virtual void Slot054();  // 054
    virtual void Slot055();  // 055
    virtual void Slot056();  // 056
    virtual void Slot057();  // 057
    virtual void Slot058();  // 058
    virtual void Slot059();  // 059
    virtual void Slot05A();  // 05A
    virtual void Slot05B();  // 05B
    virtual void Slot05C();  // 05C
    virtual void Slot05D();  // 05D
    virtual void Slot05E();  // 05E
    virtual void Slot05F();  // 05F
    virtual void Slot060();  // 060
    virtual void Slot061();  // 061
    virtual void Slot062();  // 062
    virtual BSFaceGenAnimationData* GetFaceGenAnimationData();  // 063
    virtual void Slot064();  // 064
    virtual void Slot065();  // 065
    virtual void Slot066();  // 066
    virtual void Slot067();  // 067
    virtual void Slot068();  // 068
    virtual void Slot069();  // 069
    virtual void Slot06A();  // 06A
    virtual void Slot06B();  // 06B
    virtual void Slot06C();  // 06C
    virtual void Slot06D();  // 06D
    virtual void Slot06E();  // 06E
    virtual void Slot06F();  // 06F
    virtual void Slot070();  // 070
    virtual void Slot071();  // 071
    virtual void Slot072();  // 072
    virtual void Slot073();  // 073
    virtual void Slot074();  // 074
    virtual void Slot075();  // 075
    virtual void Slot076();  // 076
    virtual void Slot077();  // 077
    virtual void Slot078();  // 078
    virtual void Slot079();  // 079
    virtual void Slot07A();  // 07A
    virtual void Slot07B();  // 07B
    virtual void Slot07C();  // 07C
    virtual void Slot07D();  // 07D
    virtual void Slot07E();  // 07E
    virtual void Slot07F();  // 07F
    virtual void Slot080();  // 080
    virtual void Slot081();  // 081
    virtual void Slot082();  // 082
    virtual void Slot083();  // 083
    virtual void Slot084();  // 084
    virtual void Slot085();  // 085
    virtual void Slot086();  // 086
    virtual void Slot087();  // 087
    virtual void Slot088();  // 088
    virtual void Slot089();  // 089
    virtual void Slot08A();  // 08A
    virtual void Slot08B();  // 08B
    virtual void Slot08C();  // 08C
    virtual void Slot08D();  // 08D
    virtual void Slot08E();  // 08E
    virtual void Slot08F();  // 08F
    virtual void Slot090();  // 090
    virtual void Slot091();  // 091
    virtual void Slot092();  // 092
    virtual void Slot093();  // 093
    virtual void Slot094();  // 094
    virtual void Slot095();  // 095
    virtual void Slot096();  // 096
    virtual void Slot097();  // 097
    virtual void Slot098();  // 098
    virtual void Slot099();  // 099

    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0
    std::uint32_t   Function2ff700(const Actor* a_actor, bool a_ignoreReservations);  // callee at 0x2ff700
    bool            Function2ffa40() const;                                           // callee at 0x2ffa40

    OBJ_REFR       data;          // 40
    TESObjectCELL* parentCell;    // 60
    void*          loadedData;    // 68
    ExtraDataList  extraList;     // 70
    std::uint64_t  unk88;         // 88
    std::uint16_t  refScale;      // 90
    std::uint8_t   modelState;    // 92
    bool           preDestroyed;  // 93
    std::uint32_t  unk94;         // 94
    std::uint64_t  unk98;         // 98
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "reference data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "reference size");

// Tells the scripts who died and who did it.
struct TESDeathEvent
{
    NiPointer<TESObjectREFR> actorDying;   // 00
    NiPointer<TESObjectREFR> actorKiller;  // 08
    bool                     dead;         // 10
};
static_assert(sizeof(TESDeathEvent) == 0x18, "death event size");

template <class Event>
class BSTEventSink;

template <class T>
struct BSTArray
{
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

struct BSSpinLock
{
    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};

// The sinks of one kind of event, those waiting to be added or removed while an event is being sent, and their lock.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x6bfdb0, for TESDeathEvent

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
    std::uint8_t                   unk51;               // 51
    std::uint16_t                  unk52;               // 52
    std::uint32_t                  unk54;               // 54
};
static_assert(sizeof(BSTEventSource<TESDeathEvent>) == 0x58, "event source size");

// Partial view: the source of death events; the ten sources of other events lie before it.
class ScriptEventSourceHolder
{
public:
    static ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

    void SendDeathEvent(const NiPointer<TESObjectREFR>& a_dying, const NiPointer<TESObjectREFR>& a_killer, bool a_dead)
    {
        const TESDeathEvent event{ a_dying, a_killer, a_dead };
        deathEvents.SendEvent(&event);
    }

    std::uint8_t                  unk000[0x370];  // 000
    BSTEventSource<TESDeathEvent> deathEvents;    // 370
};
static_assert(offsetof(ScriptEventSourceHolder, deathEvents) == 0x370, "death event source offset");

class ActorProcess
{
public:
    static constexpr std::uint32_t kNoMarker = 0xFFFFFFFF;  // no place on a piece of furniture

    void SetGreetingTimer(float a_seconds);  // callee at 0x6f6fc0
    void Function7246a0(Actor* a_actor, SIT_SLEEP_STATE a_state, const ObjectRefHandle& a_furniture, std::uint32_t a_marker);  // callee at 0x7246a0
    void ClearRunOncePackage(Actor* a_actor);  // callee at 0x722000
    void ClearCurrentPackage(Actor* a_actor);  // callee at 0x6e99e0
    void Function6f4b40();                     // callee at 0x6f4b40
    ObjectRefHandle Function725300() const;    // callee at 0x725300; the furniture in use
    void SetCurrentActionComplete(bool a_complete);  // callee at 0x6e96b0
    void ClearFurniture(Actor* a_actor);             // callee at 0x71fec0
    void SetTarget(Actor* a_actor, ObjectRefHandle a_target);  // callee at 0x6e9750
};

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint16_t    unk10;                 // 10
    std::uint16_t    unk12;                 // 12
    std::uint32_t    unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "magic target size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class ActorState
{
public:
    virtual ~ActorState();  // 00

    // How far the actor is with sitting or sleeping.
    SIT_SLEEP_STATE GetSitSleepState() const { return static_cast<SIT_SLEEP_STATE>((actorState1 >> 14) & 0xF); }

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "actor state size");

class BSTransformDeltaEventSink
{
public:
    virtual ~BSTransformDeltaEventSink();  // 00
};

class CharacterMoveFinishEventSink
{
public:
    virtual ~CharacterMoveFinishEventSink();  // 00
};

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

class Actor :
    public TESObjectREFR,                      // 000
    public MagicTarget,                        // 0A0
    public ActorValueOwner,                    // 0B8
    public ActorState,                         // 0C0
    public BSTransformDeltaEventSink,          // 0D0
    public CharacterMoveFinishEventSink,       // 0D8
    public IPostAnimationChannelUpdateFunctor  // 0E0
{
public:
    // Bit positions in boolBits.
    static constexpr std::uint32_t kMurderAlarm = 2;
    static constexpr std::uint32_t kSetOnDeath = 23;
    static constexpr std::uint32_t kPlayerTeammate = 26;
    // Bit positions in boolFlags.
    static constexpr std::uint32_t kCanDoFavor = 7;
    static constexpr std::uint32_t kEssential = 18;

    virtual void Slot09A();  // 09A
    virtual void Slot09B();  // 09B
    virtual void Slot09C();  // 09C
    virtual void Slot09D();  // 09D
    virtual void Slot09E();  // 09E
    virtual void Slot09F();  // 09F
    virtual void Slot0A0();  // 0A0
    virtual void Slot0A1();  // 0A1
    virtual void Slot0A2();  // 0A2
    virtual void Slot0A3();  // 0A3
    virtual void Slot0A4();  // 0A4
    virtual void Slot0A5();  // 0A5
    virtual void Slot0A6();  // 0A6
    virtual void Slot0A7();  // 0A7
    virtual void Slot0A8();  // 0A8
    virtual void Slot0A9();  // 0A9
    virtual void Slot0AA();  // 0AA
    virtual void Slot0AB();  // 0AB
    virtual void Slot0AC();  // 0AC
    virtual void Slot0AD();  // 0AD
    virtual void Slot0AE();  // 0AE
    virtual void Slot0AF();  // 0AF
    virtual void Slot0B0();  // 0B0
    virtual void Slot0B1();  // 0B1
    virtual void Slot0B2();  // 0B2
    virtual void Slot0B3();  // 0B3
    virtual void Slot0B4();  // 0B4
    virtual void Slot0B5();  // 0B5
    virtual void Slot0B6();  // 0B6
    virtual void Slot0B7();  // 0B7
    virtual void Slot0B8();  // 0B8
    virtual void Slot0B9();  // 0B9
    virtual void Slot0BA();  // 0BA
    virtual void Slot0BB();  // 0BB
    virtual void Slot0BC();  // 0BC
    virtual void Slot0BD();  // 0BD
    virtual void Slot0BE();  // 0BE
    virtual void Slot0BF();  // 0BF
    virtual void Slot0C0();  // 0C0
    virtual void Slot0C1();  // 0C1
    virtual void Slot0C2();  // 0C2
    virtual void Slot0C3();  // 0C3
    virtual void Slot0C4();  // 0C4
    virtual void Slot0C5();  // 0C5
    virtual void Slot0C6();  // 0C6
    virtual void Slot0C7();  // 0C7
    virtual void Slot0C8();  // 0C8
    virtual void Slot0C9();  // 0C9
    virtual void Slot0CA();  // 0CA
    virtual void Slot0CB();  // 0CB
    virtual void Slot0CC();  // 0CC
    virtual void Slot0CD();  // 0CD
    virtual void Slot0CE();  // 0CE
    virtual void Slot0CF();  // 0CF
    virtual void Slot0D0();  // 0D0
    virtual void Slot0D1();  // 0D1
    virtual void Slot0D2();  // 0D2
    virtual void Slot0D3();  // 0D3
    virtual void Slot0D4();  // 0D4
    virtual void Slot0D5();  // 0D5
    virtual void Slot0D6();  // 0D6
    virtual void Slot0D7();  // 0D7
    virtual void Slot0D8();  // 0D8
    virtual void Slot0D9();  // 0D9
    virtual void Slot0DA();  // 0DA
    virtual void Slot0DB();  // 0DB
    virtual void Slot0DC();  // 0DC
    virtual void Slot0DD();  // 0DD
    virtual void InitiateGetUpPackage();  // 0DE
    virtual void Slot0DF();  // 0DF
    virtual void Slot0E0();  // 0E0
    virtual void Slot0E1();  // 0E1
    virtual void Slot0E2();  // 0E2
    virtual void Slot0E3();  // 0E3
    virtual void Slot0E4();  // 0E4
    virtual void StopCombat();  // 0E5

    bool HasBoolBit(std::uint32_t a_bit) const { return ((boolBits >> a_bit) & 1) != 0; }
    bool HasBoolFlag(std::uint32_t a_bit) const { return ((boolFlags >> a_bit) & 1) != 0; }

    // Essential actors do not die while the setting keeps them from harm.
    bool IsUnkillable() const
    {
        if (!g_essentialInvulnerableSetting20b71e0.data.b) {
            return false;
        }
        return HasBoolFlag(kEssential);
    }

    // The base record of an actor is always an actor base.
    TESActorBase* GetActorBase() const { return static_cast<TESActorBase*>(data.objectReference); }

    void ProcessDeath();  // compared: 0x6a1170

    void SetLifeState(ACTOR_LIFE_STATE a_state);        // callee at 0x693200
    void Function683550(Actor* a_killer);               // callee at 0x683550
    void EndCurrentPackage(bool a_keepRunOncePackage);  // callee at 0x687080
    void StopInteractingQuick(bool a_unk02);            // callee at 0x6d2a40
    bool DidPathingFail() const;                        // callee at 0x6a69e0
    void InitiateMovementBlockedPackage();              // callee at 0x680db0
    bool GetPathingRequest6a5bc0(BSTSmartPointer<BSPathingRequest, BSTSmartPointerIntrusiveRefCount>& a_request);  // callee at 0x6a5bc0

    std::uint32_t     boolBits;             // 0E8
    float             updateTargetTimer;    // 0EC
    std::uint32_t     criticalStage;        // 0F0
    std::uint32_t     unk0F4;               // 0F4
    ActorProcess*     currentProcess;       // 0F8
    ObjectRefHandle   dialogueItemTarget;   // 100
    ActorHandle       currentCombatTarget;  // 104
    ActorHandle       myKiller;             // 108
    std::uint8_t      unk10C[0x54];         // 10C
    CombatController* combatController;     // 160
    std::uint8_t      unk168[0x9C];         // 168
    std::uint32_t     boolFlags;            // 204
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");
static_assert(offsetof(Actor, myKiller) == 0x108, "myKiller offset");
static_assert(offsetof(Actor, combatController) == 0x160, "combatController offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "boolFlags offset");

class PlayerCharacter : public Actor
{
public:
    void Function757ed0();  // callee at 0x757ed0; takes one follower off the player's count
};

template <class T>
inline bool BSPointerHandleManagerInterface<T>::GetSmartPointer(BSPointerHandle<T>& a_handle, NiPointer<T>& a_smartPointerOut)
{
    const std::uint32_t handle = a_handle._handle;
    if (handle) {
        const std::uint32_t index = handle & kIndexMask;
        const std::uint32_t age = handle & kAgeMask;
        const HandleEntry&  entry = g_handleTable[index];
        a_smartPointerOut = static_cast<T*>(entry.ptr);
        const std::uint32_t flags = entry.flags;
        if ((flags & kInUseBit) == 0 || (flags & kAgeMask) != age ||
            (static_cast<std::uint32_t>(a_smartPointerOut->refCount) >> kIndexShift) != index) {
            a_handle._handle = 0;
            a_smartPointerOut = nullptr;
        }
    } else {
        a_smartPointerOut = nullptr;
    }
    return static_cast<bool>(a_smartPointerOut);
}

template <class T>
inline bool BSPointerHandleManagerInterface<T>::GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_smartPointerOut)
{
    const std::uint32_t handle = a_handle._handle;
    if (handle) {
        const std::uint32_t index = handle & kIndexMask;
        const std::uint32_t age = handle & kAgeMask;
        const HandleEntry&  entry = g_handleTable[index];
        a_smartPointerOut = static_cast<T*>(entry.ptr);
        const std::uint32_t flags = entry.flags;
        if ((flags & kInUseBit) == 0 || (flags & kAgeMask) != age ||
            (static_cast<std::uint32_t>(a_smartPointerOut->refCount) >> kIndexShift) != index) {
            a_smartPointerOut = nullptr;
        }
    } else {
        a_smartPointerOut = nullptr;
    }
    return static_cast<bool>(a_smartPointerOut);
}

extern ActorHandle      g_playerHandle3230774;  // data at 0x3230774
extern PlayerCharacter* g_player3230778;        // data at 0x3230778
