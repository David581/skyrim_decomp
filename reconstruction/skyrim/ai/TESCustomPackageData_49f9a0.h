// Source exposure: mixed (community declarations; the image's run-time type information; the public Fallout 4 sibling decompilation; CrashLogger PDB names; 2013 map names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, the function cited below, with offsets, sizes and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_1_o2.cpp:622
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_1_o2.cpp:917 (BGSPackageDataBool::Set)
// TESCustomPackageData, TESPackageData, IPackageData, BGSPackageDataFloat, BGSPackageDataBool, IPackageDataAIWorldLocationHandle, IAIWorldLocationHandle, IAITarget, BGSProcedureBase, BGSProcedureFollowTo: EXE_RTTI
// TESCustomPackageData::data, procedureTree, nameMap, templateParent, version, alwaysRecheckConditions, TESPackage, BSFixedString, TESObjectREFR, Actor, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPackageDataList, uids, dataSize, nextUID, BGSProcedureBase::ParameterArray, BGSPackageDataLocationWrapper: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::GetPackageThatIsRunning: SYMBOLS(tesv-2013-map); as in the merged skyrim/ai/AIProcess_6e9b70.h
// CreateEscortFollowerPackage, PackageTarget, SetTargType, SetTargReference, AIWorldLocationContext, AllocateLocation, GetInstanceDataThatIsRunning, ActorPackageData, BGSProcedureTreeProcedure, SetProcedure, SetPointerMode, SetIndexMode, SetParam, PresizeAndNull, GetParameterCount, SetFlag0, bProtectLeader, PACKAGE_DATA, cPackType, pOwnerQuest, CreatePackageData, BGSPackageDataList::Add, Set: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSPackageDataTarget: EXE_RTTI STANDIN; only what the compared code uses is declared
// CreateProcedure472700, CreateTreeItem48d100, g_procedureItemName: GUESS(low); as in the merged TESCustomPackageData49f360.h
// ObjectRefHandle, CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// g_followToName18cc648, g_targetTypeName31e91d8, g_floatTypeName, g_boolTypeName, kBoolValue, kAnyUID, kReferenceTarget, kCustomPackage, Slot*, unk*, a_*: GUESS(low)
// followTo, procedure, item, target, location, targetData, destination, process, package, instance, context, minRadius, maxRadius, flag4, rideHorse, flag6: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class AIProcess;
class BGSPackageDataNameMap;
class IAIWorldLocation;
class TESQuest;

class BSFixedString
{
public:
    BSFixedString(const char* a_text);  // callee at 0xeb0f90
    ~BSFixedString();                   // callee at 0xeb1100

    const char* data;  // 00
};

// The registered name of the procedure, and the registered type names of the package data and of the tree item.
extern const char          g_followToName18cc648[];   // data at 0x18cc648
extern const BSFixedString g_floatTypeName;           // data at 0x31e9198
extern const BSFixedString g_boolTypeName;            // data at 0x31e91a0
extern const BSFixedString g_targetTypeName31e91d8;   // data at 0x31e91d8
extern const BSFixedString g_procedureItemName;       // data at 0x31ec988

// The number that stands for a reference.
struct ObjectRefHandle
{
    std::uint32_t handle;  // 00
};

class TESObjectREFR
{
public:
    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0
};

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk00[0xF8];     // 00
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// One value of a package. Partial view: only the destructor; the templates between it and the value classes are left out.
class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

class BGSPackageDataFloat : public IPackageData
{
public:
    std::uint64_t flags;  // 08
    float         Data;   // 10
};
static_assert(offsetof(BGSPackageDataFloat, Data) == 0x10, "BGSPackageDataFloat::Data offset");

class BGSPackageDataBool : public IPackageData
{
public:
    // The flag bit that holds the value.
    static constexpr std::uint64_t kBoolValue = 2;

    // Stores the value and leaves the other bits alone.
    void Set(bool a_value) { flags = a_value ? flags | kBoolValue : flags & ~kBoolValue; }

    std::uint64_t flags;  // 08
};
static_assert(offsetof(BGSPackageDataBool, flags) == 0x08, "BGSPackageDataBool::flags offset");

// What a package is aimed at.
class PackageTarget
{
public:
    void SetTargType(std::uint32_t a_type);                  // callee at 0x4a5bd0
    void SetTargReference(const ObjectRefHandle& a_handle);  // callee at 0x4a5c90
};

// Partial view: only the destructor.
class IAITarget
{
public:
    virtual ~IAITarget();  // 00
};

class BGSPackageDataTarget : public IAITarget, public IPackageData
{
public:
    std::uint64_t  flags;    // 10
    PackageTarget* pointer;  // 18
};
static_assert(offsetof(BGSPackageDataTarget, pointer) == 0x18, "BGSPackageDataTarget::pointer offset");

// The values of a package, each with its id.
class BGSPackageDataList
{
public:
    // Asks for the next free id.
    static constexpr std::uint8_t kAnyUID = 0xFF;

    std::uint8_t Add(IPackageData* a_data, std::uint8_t a_uid);  // callee at 0x44bf20

    IPackageData** data;      // 00
    std::uint8_t*  uids;      // 08
    std::uint16_t  dataSize;  // 10
    std::uint8_t   nextUID;   // 12
};
static_assert(sizeof(BGSPackageDataList) == 0x18, "BGSPackageDataList size");

// The values of the package that an actor runs now.
class ActorPackageData
{
public:
    virtual ~ActorPackageData();  // 00

    BGSPackageDataList data;  // 08
};

struct PACKAGE_DATA
{
    std::uint32_t unk00;      // 00
    std::uint8_t  cPackType;  // 04
};

class TESPackage
{
public:
    std::uint8_t unk00[0x20];  // 00
    PACKAGE_DATA packData;     // 20
    std::uint8_t unk28[0x48];  // 28
    TESQuest*    pOwnerQuest;  // 70
};
static_assert(offsetof(TESPackage, pOwnerQuest) == 0x70, "TESPackage::pOwnerQuest offset");

class AIProcess
{
public:
    TESPackage*       GetPackageThatIsRunning();       // callee at 0x6e9a80
    ActorPackageData* GetInstanceDataThatIsRunning();  // callee at 0x6e9a20
};

// Who asks for a place, and from which package.
class AIWorldLocationContext
{
public:
    AIWorldLocationContext(Actor* a_actor, const BGSPackageDataList* a_data, TESQuest* a_quest) : pActor(a_actor), pData(a_data), pQuest(a_quest) {}

    Actor*                    pActor;  // 00
    const BGSPackageDataList* pData;   // 08
    TESQuest*                 pQuest;  // 10
};

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();  // 00
    virtual const IAIWorldLocation* AllocateLocation(AIWorldLocationContext& a_context) const;  // 01
};

class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};

// Package data around a place that is known already.
class BGSPackageDataLocationWrapper : public IPackageDataAIWorldLocationHandle
{
public:
    explicit BGSPackageDataLocationWrapper(const IAIWorldLocation* a_location);  // callee at 0x44e1e0

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    std::uint64_t unk10;  // 10
};
static_assert(sizeof(BGSPackageDataLocationWrapper) == 0x18, "BGSPackageDataLocationWrapper size");

class BGSProcedureBase
{
public:
    // The package data that a procedure takes as its parameters.
    class ParameterArray
    {
    public:
        void SetPointerMode(const BGSPackageDataList& a_list);              // callee at 0x45c4f0
        void SetIndexMode(const BGSPackageDataList& a_list);                // callee at 0x45c550
        void SetParam(std::uint32_t a_index, const IPackageData* a_data);  // callee at 0x45c5b0

        // Makes room for all parameters by setting the last one to nothing.
        void PresizeAndNull(std::uint32_t a_count) { SetParam(a_count - 1, nullptr); }

        void*         unk00;  // 00
        std::uint64_t unk08;  // 08
        std::uint64_t unk10;  // 10
        bool          unk18;  // 18
    };

    virtual ~BGSProcedureBase();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual std::uint32_t GetParameterCount() const;  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void SetFlag0(bool a_set);  // 21

    ParameterArray parameters;  // 08
};

// The procedure that makes an actor go to a place while it leads or follows another one.
class BGSProcedureFollowTo : public BGSProcedureBase
{
public:
    std::uint64_t unk28[2];        // 28
    bool          bProtectLeader;  // 38
};
static_assert(offsetof(BGSProcedureFollowTo, bProtectLeader) == 0x38, "bProtectLeader offset");

// A node of the package's procedure tree that runs one procedure.
class BGSProcedureTreeProcedure
{
public:
    void SetProcedure(BGSProcedureBase* a_procedure);  // callee at 0x48a840
};

BGSProcedureBase*          CreateProcedure472700(const BSFixedString& a_name);  // callee at 0x472700
BGSProcedureTreeProcedure* CreateTreeItem48d100(const BSFixedString& a_name);   // callee at 0x48d100
IPackageData*              CreatePackageData(const BSFixedString& a_typeName);  // callee at 0x4508f0

// Partial view: only the destructor.
class TESPackageData
{
public:
    virtual ~TESPackageData();  // 00
};

class TESCustomPackageData : public TESPackageData
{
public:
    // compared: 0x49f9a0
    void CreateEscortFollowerPackage(Actor& a_leader, const IPackageDataAIWorldLocationHandle* a_destination, float a_minRadius, float a_maxRadius, bool a_rideHorse, bool a_protectLeader);

    BGSPackageDataList         data;                     // 08
    BGSProcedureTreeProcedure* procedureTree;            // 20
    BGSPackageDataNameMap*     nameMap;                  // 28
    TESPackage*                templateParent;           // 30
    std::uint16_t              version;                  // 38
    bool                       alwaysRecheckConditions;  // 3A
};
static_assert(sizeof(TESCustomPackageData) == 0x40, "TESCustomPackageData size");
