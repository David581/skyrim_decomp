// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; community declarations; merged units of this project; sibling names and adapted bodies from momusdigital/f4_decomp@ac7151ed and momusdigital/fnv_decomp@2b07cb3e).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled below.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: IOTask::IncRefCount and IOTask::DecRefCount from the merged bssystem/BSQueuedResourceCollection_194880.h; the constructor and the destructor of BSAutoQueuedResourceCollection from the merged bssystem/BSAutoQueuedResourceCollection_262530.h (both CC0-1.0 sibling bodies there); ActorProcess::RefreshWeaponNode follows the merged skyrim/ai/ActorProcess_721370.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_f4.cpp:178 (IOTask::DecRefCount), src/f4staging/f4blk_1404c0000_3_f4.cpp:634 (IOTask::IncRefCount) and :647 (BSAutoQueuedResourceCollection); through the two merged headers
// Resemblance: IOTask::IncRefCount, IOTask::DecRefCount, QueuedFile::operator new and BSAutoQueuedResourceCollection::~BSAutoQueuedResourceCollection are also similar to the sibling bodies (CC0-1.0) below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f2.cpp:137 (IOTask::IncRefCount)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e1ac0.cpp:80 (IOTask::DecRefCount)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1409d40d0.cpp:126 (QueuedFile::operator new)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141710000_1_o2.cpp:228 (BSAutoQueuedResourceCollection::~BSAutoQueuedResourceCollection)
// PlayerCharacter, TESObjectWEAP, BGSSoundDescriptorForm, BSISoundDescriptor, NiAVObject, NiNode, BSFadeNode, TESModelDB::TESQueuedHandles, BSAutoQueuedResourceCollection: EXE_RTTI STANDIN; partial views
// BSTask, IOTask, QueuedFile: EXE_RTTI STANDIN; as in the merged bssystem/BSQueuedResourceCollection_194880.h, whose QueuedFile names no constructor
// ActorProcess, ActorProcess::SetEquippedHandItem, QueuedFile::BeginProcessing, threadDepthMarker, dependency, children, QueuedFile::state, BSAudioManager::PrecacheDescriptor, NiAVObject::LookupBoneNodeByName, BSFadeNode::FindScabbardNode, InventoryEntryData::GetDamageAndValue, GarbageCollector, BSCloneReserver: CRASHLOGGER_PDB(59818@2026.10.24)
// MiddleHighProcessData, unk148, weaponBone, leftHand, rightHand, bodyPartPreload, bothHands, unk278, unk317, unk318: CRASHLOGGER_PDB(59818@2026.10.24); the layout follows reconstruction/generated/crashlogger_pdb/types/MiddleHighProcessData.h
// Run, Finish, Cancel, GetDescription, Process, PostProcess, GenerateKey, Requeue, a_previousState, a_unk, a_dest, a_maxCount, a_newPriority, BSTask::refCount: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSTask::eState: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// IOTask::IncRefCount, IOTask::DecRefCount, spCollection, pParent, ePriority, aePriority, apParent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// InventoryEntryData, WEAPON_TYPE, kTwoHandSword, kTwoHandAxe, kBow, kCrossbow, animationType, attackSound, attackSound2D, attackLoopSound, attackFailSound, TESValueForm, TESWeightForm, TESAttackDamageForm, value, weight, attackDamage, currentProcess, InventoryEntryData::object, BSAudioManager, BSAudioManager::GetSingleton, FixedStrings, FixedStrings::GetSingleton, FixedStrings::weapon, a_descriptor, a_flags, a_name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandItemChange720740, HandItemChangeSource720740, Dispatch, change, inLeftHand: GUESS(low); the merged leaves/EventSourceSendInl_01.h has the dispatcher under a placeholder event name
// AddQueuedFile, AddCloneReserver, a_file, a_reserver: GUESS(low); as in the merged skyrim_shared/world/GarbageCollector_64e070.h
// g_player3230778, g_leftHandDamage3257ce8, g_rightHandDamage3257cec, g_leftHandValue3257cf4, g_rightHandValue3257cf8: GUESS(low); as in the merged ActorProcess_720ba0.h
// g_garbageCollector219e5d0: GUESS(low); as in the merged bsscript/Actor_6ad970.h
// g_playerWeaponNode32441b8: GUESS(low); a pointer cleared together with the weapon nodes of the player, its type is not known
// QueuedFilePtr, CloneReserverPtr, AssignQueuedFile, a_dst, middleHigh, IsTwoHanded, NotifyHandItemChange, ClearWeaponFlags, RefreshWeaponNode, taskData, a_priority, a_parent, a_size, a_entry, a_inLeftHand, a_root, a_change, a_damage, a_value, a_searchAll, count, unk<offset>: GUESS(low)
// AutoMemContext, MemoryManager, BSTEventSource, BSTSmartPointer, BSTSmartPointerGamebryoRefCount, BSFixedString, TESForm, TESBoundObject, BGSPreloadable: and the other parts of the forms: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTEventSource_2e1810.h"
#include "../../bscore/BSTSmartPointer_194880.h"
#include "../../bscore/MemoryManager.h"
#include "../../skyrim_shared/forms/TESBoundObject_262530.h"

class ActorProcess;

// A task for the task threads.
class BSTask
{
public:
    virtual ~BSTask();                                                    // 00
    virtual void Run() = 0;                                               // 01
    virtual void Finish() = 0;                                            // 02
    virtual void Cancel(std::uint32_t a_previousState, void* a_unk);      // 03
    virtual bool GetDescription(char* a_dest, std::uint32_t a_maxCount);  // 04

    long          refCount;  // 08
    std::uint32_t eState;    // 0C
    std::uint64_t taskData;  // 10
};
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

// A task for the loader threads.
class IOTask : public BSTask
{
public:
    ~IOTask() override;                                 // 00
    virtual bool Process();                             // 05
    virtual void PostProcess();                         // 06
    virtual void GenerateKey();                         // 07
    virtual void Requeue(std::uint32_t a_newPriority);  // 08

    // Takes one more reference.
    void IncRefCount()
    {
        // other threads count references in the same word
        _InterlockedIncrement(&refCount);
    }

    // Gives one reference back; the last one deletes the task.
    void DecRefCount()
    {
        // other threads count references in the same word
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            delete this;
        }
    }
};
static_assert(sizeof(IOTask) == 0x18, "IOTask size");

// A task that loads files and can be the parent of other loads.
class QueuedFile : public IOTask
{
public:
    QueuedFile(std::uint32_t a_priority, QueuedFile* a_parent);  // callee at 0xfc7900
    ~QueuedFile() override;                                     // 00
    void Run() override;                                        // 01
    void Finish() override;                                     // 02

    void BeginProcessing();  // callee at 0xfc7a60

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::int32_t threadDepthMarker;  // 18
    QueuedFile*  dependency;         // 20
    void*        children;           // 28
    std::int32_t state;              // 30
};
static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile size");

namespace TESModelDB
{
    // The models one task brings in together. Partial view: the bases between it and the file task are left out.
    class TESQueuedHandles : public QueuedFile
    {
    };
}

// Makes a collection of queued resources when one is first needed and starts its load at the end of the scope.
template <class Collection>
class BSAutoQueuedResourceCollection
{
public:
    // Starts without a collection.
    BSAutoQueuedResourceCollection(std::uint32_t aePriority, QueuedFile* apParent) : pParent(apParent), ePriority(aePriority) {}

    // Starts the load.
    virtual ~BSAutoQueuedResourceCollection()
    {
        if (spCollection) {
            spCollection->BeginProcessing();
        }
    }

    BSTSmartPointer<Collection, BSTSmartPointerGamebryoRefCount> spCollection;  // 08
    QueuedFile*                                                  pParent;       // 10
    std::uint32_t                                                ePriority;     // 18
};
static_assert(sizeof(BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>) == 0x20, "BSAutoQueuedResourceCollection size");

// Keeps copies of a model ready.
class BSCloneReserver
{
public:
    void DecRefCount();  // callee at 0x222700
};

using QueuedFilePtr = BSTSmartPointer<QueuedFile, BSTSmartPointerGamebryoRefCount>;
using CloneReserverPtr = BSTSmartPointer<BSCloneReserver, BSTSmartPointerGamebryoRefCount>;

// Takes a share of a_rhs and releases the previous task in a_dst.
// noexcept: the target's exception data has no throwing EH boundary across this call (FuncInfo.ip_to_state_map[3].ip)
QueuedFilePtr& AssignQueuedFile(QueuedFilePtr& a_dst, QueuedFile* a_rhs) noexcept;  // callee at 0x2b60c0

// Lets go of objects later, when it is safe to delete them.
class GarbageCollector
{
public:
    void AddQueuedFile(const QueuedFilePtr& a_file);            // callee at 0x64e660
    void AddCloneReserver(const CloneReserverPtr& a_reserver);  // callee at 0x64e780
};

// What a sound record plays.
class BSISoundDescriptor
{
public:
    virtual ~BSISoundDescriptor();  // 00
};

class BGSSoundDescriptorForm : public TESForm, public BSISoundDescriptor
{
};

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // callee at 0xcca610

    // Loads the files of a sound ahead of time.
    void PrecacheDescriptor(BSISoundDescriptor* a_descriptor, std::uint32_t a_flags);  // callee at 0xccd400
};

enum class WEAPON_TYPE : std::uint8_t
{
    kTwoHandSword = 5,
    kTwoHandAxe = 6,
    kBow = 7,
    kCrossbow = 9
};

// What an item is worth.
class TESValueForm : public BaseFormComponent
{
public:
    std::int32_t value;  // 08
};

// What an item weighs.
class TESWeightForm : public BaseFormComponent
{
public:
    float weight;  // 08
};

// What a hit with an item does.
class TESAttackDamageForm : public BaseFormComponent
{
public:
    std::uint16_t attackDamage;  // 08
};

// Partial view: the bases after the one for loading ahead are left out.
class TESObjectWEAP :
    public TESBoundObject,             // 000
    public TESFullName,                // 030
    public TESModelTextureSwap,        // 040
    public TESIcon,                    // 078
    public TESEnchantableForm,         // 088
    public TESValueForm,               // 0A0
    public TESWeightForm,              // 0B0
    public TESAttackDamageForm,        // 0C0
    public BGSDestructibleObjectForm,  // 0D0
    public BGSEquipType,               // 0E0
    public BGSPreloadable              // 0F0
{
public:
    // Whether the weapon takes both hands.
    bool IsTwoHanded() const
    {
        return (animationType >= WEAPON_TYPE::kTwoHandSword && animationType <= WEAPON_TYPE::kBow) || animationType == WEAPON_TYPE::kCrossbow;
    }

    std::uint8_t            unk0F8[0xA5];     // 0F8
    WEAPON_TYPE             animationType;    // 19D
    std::uint8_t            unk19E[0x22];     // 19E
    BGSSoundDescriptorForm* attackSound;      // 1C0
    BGSSoundDescriptorForm* attackSound2D;    // 1C8
    BGSSoundDescriptorForm* attackLoopSound;  // 1D0
    BGSSoundDescriptorForm* attackFailSound;  // 1D8
};
static_assert(offsetof(TESObjectWEAP, animationType) == 0x19D, "TESObjectWEAP::animationType offset");
static_assert(offsetof(TESObjectWEAP, attackSound) == 0x1C0, "TESObjectWEAP::attackSound offset");
static_assert(offsetof(TESObjectWEAP, attackFailSound) == 0x1D8, "TESObjectWEAP::attackFailSound offset");

class InventoryEntryData
{
public:
    ~InventoryEntryData();  // callee at 0x228110

    void GetDamageAndValue(float* a_damage, float* a_value);  // callee at 0x941c50

    TESBoundObject* object;  // 00
    void*           unk08;   // 08
    std::uint64_t   unk10;   // 10
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

class NiAVObject
{
public:
    // The node of that name below a_root.
    static NiAVObject* LookupBoneNodeByName(NiAVObject* a_root, const BSFixedString& a_name, bool a_searchAll);  // callee at 0xfddac0
};

class NiNode : public NiAVObject
{
};

class BSFadeNode : public NiNode
{
public:
    bool FindScabbardNode();  // callee at 0x2237f0
};

// The shared table of names. Partial view.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    std::uint8_t  unk000[0xB0];  // 000
    BSFixedString weapon;        // 0B0
};
static_assert(offsetof(FixedStrings, weapon) == 0xB0, "FixedStrings::weapon offset");

// Says that the item in one hand has changed.
struct HandItemChange720740
{
    std::uint32_t unk0;        // 0
    bool          inLeftHand;  // 4
};
static_assert(sizeof(HandItemChange720740) == 0x8, "HandItemChange720740 size");

// The listeners for changes of the items in the hands.
class HandItemChangeSource720740 : public BSTEventSource<HandItemChange720740>
{
public:
    void Dispatch(const HandItemChange720740* a_change);  // callee at 0x736230
};
static_assert(sizeof(HandItemChangeSource720740) == 0x58, "HandItemChangeSource720740 size");

class MiddleHighProcessData : public HandItemChangeSource720740
{
public:
    std::uint8_t        unk058[0xF0];     // 058
    NiAVObject*         unk148;           // 148, the weapon node
    NiNode*             weaponBone;       // 150
    std::uint8_t        unk158[0xC8];     // 158
    InventoryEntryData* leftHand;         // 220
    std::uint8_t        unk228[0x38];     // 228
    InventoryEntryData* rightHand;        // 260
    InventoryEntryData* bothHands;        // 268
    QueuedFilePtr       bodyPartPreload;  // 270, the load of what belongs to the weapon
    CloneReserverPtr    unk278;           // 278
    std::uint8_t        unk280[0x97];     // 280
    bool                unk317;           // 317
    bool                unk318;           // 318
};
static_assert(offsetof(MiddleHighProcessData, unk148) == 0x148, "MiddleHighProcessData::unk148 offset");
static_assert(offsetof(MiddleHighProcessData, leftHand) == 0x220, "MiddleHighProcessData::leftHand offset");
static_assert(offsetof(MiddleHighProcessData, rightHand) == 0x260, "MiddleHighProcessData::rightHand offset");
static_assert(offsetof(MiddleHighProcessData, unk278) == 0x278, "MiddleHighProcessData::unk278 offset");
static_assert(offsetof(MiddleHighProcessData, unk317) == 0x317, "MiddleHighProcessData::unk317 offset");

// Partial view.
class PlayerCharacter
{
public:
    std::uint8_t  unk000[0xF8];    // 000
    ActorProcess* currentProcess;  // 0F8
};
static_assert(offsetof(PlayerCharacter, currentProcess) == 0xF8, "PlayerCharacter::currentProcess offset");

class ActorProcess
{
public:
    // Puts an item in one hand, tells the listeners, loads the sounds and models of a weapon ahead of time and finds
    // the weapon node below a_root. False without middle-high process data.
    bool SetEquippedHandItem(InventoryEntryData* a_entry, bool a_inLeftHand, NiAVObject* a_root);  // compared: 0x720740

    // Tells the listeners that the item in one hand has changed.
    void NotifyHandItemChange(bool a_inLeftHand)
    {
        HandItemChange720740 change = { 0, a_inLeftHand };
        if (middleHigh) {
            middleHigh->Dispatch(&change);
        }
    }

    // Clears the weapon flags on the middle-high process data.
    void ClearWeaponFlags()
    {
        if (middleHigh) {
            middleHigh->unk317 = false;
            middleHigh->unk318 = false;
        }
    }

    // Looks up the weapon node below a_root and updates its scabbard node.
    void RefreshWeaponNode(NiAVObject* a_root)
    {
        if (middleHigh) {
            middleHigh->unk148 = NiAVObject::LookupBoneNodeByName(a_root, FixedStrings::GetSingleton()->weapon, true);
            // guess: the node is taken for a fade node because the scabbard look-up belongs to that class
            static_cast<BSFadeNode*>(middleHigh->unk148)->FindScabbardNode();
        }
    }

    void*                  unk00;       // 00
    MiddleHighProcessData* middleHigh;  // 08
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x8, "ActorProcess::middleHigh offset");

extern PlayerCharacter*  g_player3230778;            // data at 0x3230778
extern float             g_leftHandDamage3257ce8;    // data at 0x3257ce8
extern float             g_rightHandDamage3257cec;   // data at 0x3257cec
extern float             g_leftHandValue3257cf4;     // data at 0x3257cf4
extern float             g_rightHandValue3257cf8;    // data at 0x3257cf8
extern GarbageCollector* g_garbageCollector219e5d0;  // data at 0x219e5d0
extern NiAVObject*       g_playerWeaponNode32441b8;  // data at 0x32441b8
