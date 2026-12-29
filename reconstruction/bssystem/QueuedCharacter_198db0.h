// Source exposure: mixed (community headers; sibling and merged headers of this reconstruction; CrashLogger PDB names; run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueuedCharacter, QueuedActor, QueuedReference, QueuedFile, QueuedHead, BSTask, IOTask: EXE_RTTI
// BSPointerHandle, BSTSmartPointer, BIPOBJECT, BipedAnim, root, objects, bufferedObjects: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, objectReference, angle, location, parentCell, loadedData, extraList, refScale, modelState, TESObjectCELL, Actor, actorState1, actorState2, boolBits, currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess, middleLow, middleHigh, high, currentPackage, cachedValues, numberItemsActivate, objects, genericLocations, acquireObject, savedAcquireObject, essentialDownTimer, deathTime, trackedDamage, equippedForms, equippedObjects, followTarget, target, lowProcessFlags, processLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RACE_DATA, TESRace, TESRace::data, TESDescription, fileOffset, descriptionText, BGSBipedObjectForm, bipedObjectSlots, armorType, GetHandle, GetFaceNodeSkinned, Get3D2, GetBiped2, SetBiped: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RACE_DATA::flags, QueuedFile::parent: CRASHLOGGER_PDB(59818@2026.10.24)
// QueueModels, UpdateSkyCellSkin, PreloadPermanentMagic, hRef, spCloned3D, UsesFaceGenHead: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as merged units name them
// BeginProcessing, BSTask::refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// Clear3DUpdateFlags: GUESS(low); the name a merged unit gives this address
// BipedAnim::refCount, actorRefBits, unk2774, Actor::actorValueOwner, unk2D0, unk2D8, queuedHead, unk2E8, handle, unk40, unk48, unk0C, taskData, memContext, unk28, unk30: GUESS(low)
// unk00, unk38, unk90, unk94, unk98, unkA0, unkC0, unkD0, unkEC, unk048, unk04C, unk05C, unk09C, unk0B8, unk100, unk118, unk130, unk134, unk098, unk2C4: GUESS(low)
// Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12: GUESS(low)
// Unk3B, Unk3C, Unk3D, Unk3E, Unk3F, Unk40, Unk41, Unk42, Unk43, Unk44, Unk45, Unk46, Unk47, Unk48, Unk49, Unk4A, Unk4B, Unk4C, Unk4D, Unk4E, Unk4F, Unk50, Unk51, Unk52, Unk53, Unk54, Unk55, Unk56, Unk57, Unk58, Unk59, Unk5A, Unk5B, Unk5C, Unk5D, Unk5E, Unk5F, Unk60, Unk62, Unk63, Unk64, Unk65, Unk66, Unk67, Unk68, Unk69, Unk6A, Unk6B, Unk6C, Unk6D, Unk6E, Unk6F, Unk71, Unk72, Unk73, Unk74, Unk75, Unk76, Unk77, Unk78, Unk79, Unk7A, Unk7B, Unk7C, Unk7D, Unk7E, Unk80: GUESS(low)
// kBipedSlotCount, kFaceGenHeadBit, kBit13, HasFlagBit13, AsActor, RefPointer198db0, QueueHead, GetPriority, Function219e20, Function724660, IncRef, DecRef, a_ptr, a_rhs, a_size, a_ref, a_arg2, a_priority, a_parent, a_flags, a_handle, a_biped: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:63 resembles BSTSmartPointer::BSTSmartPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124dd50.cpp:65 resembles BSTSmartPointer::BSTSmartPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14070f300.cpp:76 resembles BSTSmartPointer::~BSTSmartPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c540.cpp:53 resembles BSTSmartPointer::operator= (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405416b0.cpp:34 resembles BSTSmartPointer::Release (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b8af0.cpp:29 resembles BipedAnim::operatornew (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_c_f4.cpp:520 resembles AsActor (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1409d40d0.cpp:126 resembles QueuedFile::operatornew (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// item, addon, part, skinTexture, partClone, weaponManager, preDestroyed, updateTargetTimer, criticalStage, skillBoosts, RACE_DATA::height, RACE_DATA::weight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RACE_DATA::unk0E, TESObjectREFR::unk90, unk9C, unkF4, BIPOBJECT::unk28, unk68: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_0_f5_mbsscraparray-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:84 resembles BSTSmartPointer::operator= (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// kBipedContext, kHeadContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/actors/TESNPC_675e50.h"
#include "skyrim_shared/refs/BSPointerHandle_7ec1f0.h"

class AIProcess;
class Actor;
class BipedAnim;
class NiNode;
class TESObjectREFR;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// A pointer that holds one reference of an object that counts its own.
template <class T>
class BSTSmartPointer
{
public:
    // Holds a new object.
    explicit BSTSmartPointer(T* a_ptr) : _ptr(a_ptr)
    {
        if (_ptr) {
            _ptr->IncRef();
        }
    }

    // Holds the object the other pointer holds.
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr)
    {
        if (a_rhs._ptr) {
            a_rhs._ptr->IncRef();
        }
    }

    ~BSTSmartPointer() { Release(_ptr); }

    // Takes the new reference before it drops the old one.
    BSTSmartPointer& operator=(T* a_ptr)
    {
        if (a_ptr != _ptr) {
            T* const old = _ptr;
            if (a_ptr) {
                a_ptr->IncRef();
            }
            _ptr = a_ptr;
            Release(old);
        }
        return *this;
    }

    // Takes over what another pointer holds.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        T* const next = a_rhs._ptr;
        T* const old = _ptr;
        if (old != next) {
            if (next) {
                next->IncRef();
            }
            _ptr = next;
            Release(old);
        }
        return *this;
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

private:
    // Gives a reference back and frees the object with the last one.
    static void Release(T* a_ptr)
    {
        if (a_ptr && a_ptr->DecRef() == 0) {
            delete a_ptr;
        }
    }

    T* _ptr;  // 00
};

// What an actor wears in one place of its body.
struct BIPOBJECT
{
    TESForm*       item;           // 00
    TESForm*       addon;          // 08
    void*          part;           // 10
    void*          skinTexture;    // 18
    void*          partClone;      // 20
    std::uint64_t  unk28[7];       // 28
    void*          weaponManager;  // 60
    std::uint64_t  unk68[2];       // 68
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

constexpr std::size_t kBipedSlotCount = 42;

class QueuedFile;

class BipedAnim
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BipedAnim(TESObjectREFR* a_ref, bool a_arg2);  // callee at 0x217c10
    ~BipedAnim();                                  // callee at 0x217d30

    void Function219e20(std::uint32_t a_priority, void* a_arg2, QueuedFile* a_parent);  // callee at 0x219e20

    // Takes one reference.
    void IncRef()
    {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));  // volatile: the interlocked intrinsic takes a volatile long pointer
    }

    // Gives one reference back and returns how many remain.
    std::uint32_t DecRef()
    {
        // volatile: the interlocked intrinsic takes a volatile long pointer
        return static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)));
    }

    std::uint32_t refCount;                          // 0000
    NiNode*       root;                              // 0008
    BIPOBJECT     objects[kBipedSlotCount];          // 0010
    BIPOBJECT     bufferedObjects[kBipedSlotCount];  // 13C0
    std::uint32_t actorRefBits;                      // 2770
    std::uint32_t unk2774;                           // 2774
};
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");

class TESObjectCELL : public TESForm
{
public:
    static constexpr std::uint32_t kBit13 = 13;

    // Whether bit 13 of the record flags is set.
    bool HasFlagBit13() const { return (formFlags >> kBit13) & 1; }
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void Unk41();  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual void Unk4A();  // 4A
    virtual void Unk4B();  // 4B
    virtual void Unk4C();  // 4C
    virtual void Unk4D();  // 4D
    virtual void Unk4E();  // 4E
    virtual void Unk4F();  // 4F
    virtual void Unk50();  // 50
    virtual void Unk51();  // 51
    virtual void Unk52();  // 52
    virtual void Unk53();  // 53
    virtual void Unk54();  // 54
    virtual void Unk55();  // 55
    virtual void Unk56();  // 56
    virtual void Unk57();  // 57
    virtual void Unk58();  // 58
    virtual void Unk59();  // 59
    virtual void Unk5A();  // 5A
    virtual void Unk5B();  // 5B
    virtual void Unk5C();  // 5C
    virtual void Unk5D();  // 5D
    virtual void Unk5E();  // 5E
    virtual void Unk5F();  // 5F
    virtual void Unk60();  // 60
    virtual void* GetFaceNodeSkinned();  // 61
    virtual void Unk62();  // 62
    virtual void Unk63();  // 63
    virtual void Unk64();  // 64
    virtual void Unk65();  // 65
    virtual void Unk66();  // 66
    virtual void Unk67();  // 67
    virtual void Unk68();  // 68
    virtual void Unk69();  // 69
    virtual void Unk6A();  // 6A
    virtual void Unk6B();  // 6B
    virtual void Unk6C();  // 6C
    virtual void Unk6D();  // 6D
    virtual void Unk6E();  // 6E
    virtual void Unk6F();  // 6F
    virtual void* Get3D2() const;  // 70
    virtual void Unk71();  // 71
    virtual void Unk72();  // 72
    virtual void Unk73();  // 73
    virtual void Unk74();  // 74
    virtual void Unk75();  // 75
    virtual void Unk76();  // 76
    virtual void Unk77();  // 77
    virtual void Unk78();  // 78
    virtual void Unk79();  // 79
    virtual void Unk7A();  // 7A
    virtual void Unk7B();  // 7B
    virtual void Unk7C();  // 7C
    virtual void Unk7D();  // 7D
    virtual void Unk7E();  // 7E
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F
    virtual void Unk80();  // 80
    virtual void SetBiped(const BSTSmartPointer<BipedAnim>& a_biped);  // 81

    ObjectRefHandle GetHandle() const;  // callee at 0x2f60c0

    void*          unk30;            // 30
    void*          unk38;            // 38
    TESForm*       objectReference;  // 40
    float          angle[3];         // 48
    float          location[3];      // 54
    TESObjectCELL* parentCell;       // 60
    void*          loadedData;       // 68
    void*          extraList[4];     // 70
    std::uint64_t  unk90;            // 90
    std::uint16_t  refScale;         // 98
    std::int8_t    modelState;       // 9A
    bool           preDestroyed;     // 9B
    std::uint32_t  unk9C;            // 9C
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

class AIProcess
{
public:
    bool Function724660(std::uint32_t a_flags);  // callee at 0x724660
    void Clear3DUpdateFlags();                   // callee at 0x724640

    void*         middleLow;           // 000
    void*         middleHigh;          // 008
    void*         high;                // 010
    std::uint64_t currentPackage[6];   // 018
    float         unk048;              // 048
    std::uint32_t unk04C;              // 04C
    void*         cachedValues;        // 050
    std::int32_t  numberItemsActivate;  // 058
    std::uint32_t unk05C;              // 05C
    std::uint64_t objects[2];          // 060
    std::uint64_t genericLocations[2];  // 070
    void*         acquireObject;       // 080
    void*         savedAcquireObject;  // 088
    float         essentialDownTimer;  // 090
    float         deathTime;           // 094
    float         trackedDamage;       // 098
    std::uint32_t unk09C;              // 09C
    std::uint64_t equippedForms[3];    // 0A0
    std::uint64_t unk0B8[7];           // 0B8
    TESForm*      equippedObjects[2];  // 0F0
    std::uint64_t unk100[2];           // 100
    std::uint32_t followTarget;        // 110
    std::uint32_t target;              // 114
    std::uint64_t unk118[3];           // 118
    std::uint32_t unk130;              // 130
    std::uint16_t unk134;              // 134
    std::uint8_t  lowProcessFlags;     // 136
    std::uint8_t  processLevel;        // 137
};
static_assert(offsetof(AIProcess, equippedForms) == 0xA0, "AIProcess::equippedForms offset");
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");

class Actor : public TESObjectREFR
{
public:
    bool UpdateSkyCellSkin();      // callee at 0x675e50
    void PreloadPermanentMagic();  // callee at 0x6d63e0

    std::uint64_t unkA0[3];        // A0
    void*         actorValueOwner;  // B8
    std::uint64_t unkC0;           // C0
    std::uint32_t actorState1;     // C8
    std::uint32_t actorState2;     // CC
    std::uint64_t unkD0[3];        // D0
    std::uint32_t boolBits;        // E8
    float         updateTargetTimer;  // EC
    std::uint32_t criticalStage;   // F0
    std::uint32_t unkF4;           // F4
    AIProcess*    currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// The reference as a character, or null when it is of another type.
inline Actor* AsActor(TESObjectREFR* a_ref)
{
    return a_ref->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_ref) : nullptr;
}

struct RACE_DATA
{
    static constexpr std::uint32_t kFaceGenHeadBit = 1;

    // Whether the race builds its heads from face data.
    bool UsesFaceGenHead() const { return (flags >> kFaceGenHeadBit) & 1; }

    std::uint8_t  skillBoosts[14];  // 00
    std::uint16_t unk0E;            // 0E
    float         height[2];        // 10
    float         weight[2];        // 18
    std::uint32_t flags;            // 20
};

class TESDescription : public BaseFormComponent
{
public:
    std::uint32_t fileOffset;       // 08
    std::uint32_t descriptionText;  // 0C
};

class BGSBipedObjectForm : public BaseFormComponent
{
public:
    std::uint32_t bipedObjectSlots;  // 08
    std::uint32_t armorType;         // 0C
};

class TESRace :
    public TESForm,             // 000
    public TESFullName,         // 020
    public TESDescription,      // 030
    public TESSpellList,        // 040
    public BGSSkinForm,         // 050
    public BGSBipedObjectForm,  // 060
    public BGSKeywordForm,      // 070
    public BGSAttackDataForm    // 088
{
public:
    std::uint64_t unk098[10];  // 098
    RACE_DATA     data;        // 0E8
};
static_assert(offsetof(TESRace, data) + offsetof(RACE_DATA, flags) == 0x108, "RACE_DATA::flags offset");

// A piece of work for a task thread.
class BSTask
{
public:
    virtual ~BSTask();     // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04

    // Takes one reference.
    void IncRef()
    {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));  // volatile: the interlocked intrinsic takes a volatile long pointer
    }

    // Gives one reference back and returns how many remain.
    std::uint32_t DecRef()
    {
        // volatile: the interlocked intrinsic takes a volatile long pointer
        return static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)));
    }

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
    std::int64_t  taskData;  // 10
};
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

// A task that reads files.
class IOTask : public BSTask
{
public:
    ~IOTask() override;    // 00
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
};
static_assert(sizeof(IOTask) == 0x18, "IOTask size");

// A queued file load; other tasks can wait for it.
class QueuedFile : public IOTask
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    QueuedFile(std::uint32_t a_priority, QueuedFile* a_parent);  // callee at 0xfc7900
    ~QueuedFile() override;                                     // 00
    virtual void Unk09();                                       // 09
    virtual void Unk0A();                                       // 0A
    virtual void Unk0B();                                       // 0B

    void BeginProcessing();  // callee at 0xfc7a60

    std::uint32_t memContext;  // 18
    void*         parent;      // 20
    std::uint64_t unk28;       // 28
    std::uint32_t unk30;       // 30
};
static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile size");

class QueuedHead : public QueuedFile
{
public:
    QueuedHead(std::uint32_t a_priority, QueuedFile* a_parent, ObjectRefHandle a_handle) :
        QueuedFile(a_priority, a_parent),
        handle(a_handle),
        unk40(nullptr),
        unk48(nullptr)
    {}
    ~QueuedHead() override;  // 00

    ObjectRefHandle handle;  // 38
    void*           unk40;   // 40
    void*           unk48;   // 48
};
static_assert(sizeof(QueuedHead) == 0x50, "QueuedHead size");

class QueuedReference : public QueuedFile
{
public:
    virtual void Unk0C();  // 0C
    virtual void Unk0D();  // 0D
    virtual void Unk0E();  // 0E
    virtual void Unk0F();  // 0F
    virtual void Unk10();  // 10
    virtual void Unk11();  // 11
    virtual void Unk12();  // 12
    virtual void QueueModels();  // 13, the body of this class is at 0x1939e0

    // The priority byte of the task data.
    std::uint32_t GetPriority() const { return static_cast<std::uint8_t>(taskData >> 16); }

    std::uint64_t   unk38[81];      // 38
    ObjectRefHandle hRef;           // 2C0
    std::uint32_t   unk2C4;         // 2C4
    void*           spCloned3D;     // 2C8
    void*           unk2D0;         // 2D0
    bool            unk2D8;         // 2D8
};
static_assert(offsetof(QueuedReference, hRef) == 0x2C0, "QueuedReference::hRef offset");

using RefPointer198db0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class QueuedActor : public QueuedReference
{
public:
    void QueueModels() override;  // 13
};

class QueuedCharacter : public QueuedActor
{
public:
    void QueueModels() override;  // 13, compared: 0x198db0

    // Queues the head of the character under the context of queued heads.
    void QueueHead(std::uint32_t a_priority, const ObjectRefHandle& a_handle);

    BSTSmartPointer<QueuedHead> queuedHead;  // 2E0
    std::uint64_t               unk2E8;      // 2E8
};
static_assert(offsetof(QueuedCharacter, queuedHead) == 0x2E0, "QueuedCharacter::queuedHead offset");
