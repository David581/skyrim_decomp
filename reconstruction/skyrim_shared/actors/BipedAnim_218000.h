// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401bdf50.cpp:415
// Adapted bodies: BipedAnim::RemovePart (BipedAnim::RefreshPart here); the queue loops as in skyrim_shared/actors/BIPOBJECT_2178d0.h, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a70000_d_o2.cpp:437
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a70000_d_o2.cpp:437
// BipedAnim::RefreshPart, a_object, a_rebuild, a_part, a_holder, a_handle, a_index, a_weapon, a_entry, a_page: GUESS(low)
// BIPOBJECT, BIPOBJECT::item, BIPOBJECT::addon, BIPOBJECT::part, BIPOBJECT::skinTexture, BIPOBJECT::partClone, BIPOBJECT::weaponManager, BipedAnim, BipedAnim::root, BipedAnim::objects, BipedAnim::bufferedObjects, BipedAnim::actorRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject, NiNode, NiTObjectArray, TESObjectREFR, TESObjectWEAP, TaskQueueInterface, BSAnimationGraphManager, WeaponAnimationGraphManagerHolder, BSTempEffectWeaponBlood: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// NiAVObject::GetRTTI, NiAVObject::AsFadeNode, NiAVObject::name, NiAVObject::controllers, TESObjectWEAP::animationType, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::IsNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiAVObject::extraData, NiAVObject::m_pkParent, NiTObjectArray::m_pBase, NiTObjectArray::m_usMaxSize, NiTObjectArray::m_usSize, NiNode::m_kChildren: GUESS(low); as in the merged scene object header
// NiAVObject::GetBoneFromName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// NiNode::UpdateAddonNodeVisibility, IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24)
// BipedAnim::RecursivelyRemoveAllDecalPlacementVectorDataFromWeaponBone: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSTempEffectWeaponBlood::ClearEffectForWeapon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetShieldObjectSlot: CRASHLOGGER_PDB(59818@2026.10.24); it lists the function under Actor
// GarbageCollector_64e070, AddAnimations: GUESS(low) STANDIN; as in skyrim_shared/world/GarbageCollector_64e070.h
// BipedAnim::Function217f70, TaskQueueInterface::Function667b50, Function2887e0, Slot14, g_taskQueue3242650, g_garbageCollector219e5d0, kWeaponFormType, ReferencePtr: GUESS(low); names as in the merged units for these addresses
// ModelEntry20c650, ReleaseModel20c650, ModelHandle2178d0, HandlePage2178d0, HandleQueue2178d0, kHandlesPerPage, ReleaseHeadPage, Clear, FreePage, items, next, headPage, tailNextPtr, tailPage, freePages, writePtr, readPtr, count, entry, handles, unk68, unk70: GUESS(low); copied from skyrim_shared/actors/BIPOBJECT_2178d0.h
// The adapted bodies of BipedAnim::RefreshPart and of the queue loops: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kBipedSlotCount, unk030, unk04, unk0F, unk10, unk108, unk11, unk12, unk13, unk184, unk3C: GUESS(low)
// parentIndex, collisionObject, local, world, previousWorld, worldBound, NiAVObject::flags, userData, fadeAmount, lastUpdatedFrameCounter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// rangedData, speed, reach, minRange, maxRange, animationAttackMult, staggerValue, hitBehavior, skill, resistance, flags2, baseVATSToHitChance, attackAnimation, embeddedWeaponAV: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of TESObjectWEAP::Data there
// kStaff: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_usESize, m_usGrowBy: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Partial views of its own: no merged scene object header has the fade node slot and the children together, and gamebryo/nimain/NiPointer.h clashes with the
// pointer that the handle header brings.
// IsHeldWeapon, a_root, a_name, a_flag, a_node, a_animations: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTSmartPointer_8f9eb0.h"
#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_675110.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"
#include "skyrim_shared/refs/BSPointerHandle_5e4540.h"

class BGSTextureSet;
class BSFixedString;
class TESModel;
class TESObjectARMA;

struct BSAnimationGraphEvent;

class NiNode;

// Partial view of a scene object: the slots up to the fade node test and the parent.
class NiAVObject : public NiRefObject
{
public:
    virtual void    GetRTTI();      // 02
    virtual NiNode* IsNode();       // 03
    virtual void    unk04();        // 04
    virtual NiNode* AsFadeNode();   // 05

    static NiAVObject* GetBoneFromName(NiAVObject* a_root, const BSFixedString& a_name, bool a_flag);  // callee at 0xfddac0

    const char*  name;            // 10
    void*        controllers;     // 18
    void*        extraData[2];    // 20
    NiNode*      m_pkParent;      // 30
    std::uint32_t parentIndex;             // 38
    std::uint32_t unk3C;                   // 3C
    void*         collisionObject;         // 40
    float         local[13];               // 48; a rotation, a move and a size
    float         world[13];               // 7C
    float         previousWorld[13];       // B0
    float         worldBound[4];           // E4
    std::uint32_t flags;                   // F4
    void*         userData;                // F8
    float         fadeAmount;              // 100
    std::uint32_t lastUpdatedFrameCounter;  // 104
    std::uint64_t unk108;                  // 108
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// Partial view of the array of children.
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();

    NiPointer<NiAVObject>* m_pBase;      // 08
    std::uint16_t          m_usMaxSize;  // 10
    std::uint16_t          m_usSize;     // 12, one past the last used entry
    std::uint16_t          m_usESize;    // 14
    std::uint16_t          m_usGrowBy;   // 16
};

class NiNode : public NiAVObject
{
public:
    static bool UpdateAddonNodeVisibility(NiNode* a_node);  // callee at 0x2e5f10

    NiTObjectArray m_kChildren;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// The form type of a weapon; the merged enum has no name for it.
constexpr FormType kWeaponFormType = static_cast<FormType>(0x29);
// The animation type of a staff.
constexpr std::int8_t kStaff = 8;

class BSTempEffectWeaponBlood
{
public:
    static void ClearEffectForWeapon(NiAVObject* a_weapon);  // callee at 0x4b5d00
};

class BSAnimationGraphManager :
    public BSTEventSink<BSAnimationGraphEvent>,  // 00
    public BSIntrusiveRefCounted                 // 08
{
public:
};

// Holds the animations of a weapon the actor carries.
class WeaponAnimationGraphManagerHolder :
    public IAnimationGraphManagerHolder,  // 00
    public BSIntrusiveRefCounted          // 08
{
public:
    virtual void unk0F();                                             // 0F
    virtual void unk10();                                             // 10
    virtual void unk11();                                             // 11
    virtual void unk12();                                             // 12
    virtual void unk13();                                             // 13
    virtual void Slot14(IAnimationGraphManagerHolder* a_holder);      // 14
};

// Partial view of a reference: its bases up to the animation holder.
class TESObjectREFR :
    public TESForm,                                // 00
    public BSHandleRefObject,                      // 20
    public BSTEventSink<BSAnimationGraphEvent>,    // 30
    public IAnimationGraphManagerHolder            // 38
{
public:
    std::int32_t GetShieldObjectSlot();  // callee at 0x2e5ba0
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ReferencePtr = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// Partial view of a weapon: its component bases stand as unnamed members, its settings go up to the animation type.
class TESObjectWEAP : public TESBoundObject
{
public:
    std::uint64_t unk030[39];           // 030
    void*         rangedData;           // 168
    float         speed;                // 170
    float         reach;                // 174
    float         minRange;             // 178
    float         maxRange;             // 17C
    float         animationAttackMult;  // 180
    float         unk184;               // 184
    float         staggerValue;         // 188
    std::uint32_t hitBehavior;          // 18C
    std::uint32_t skill;                // 190
    std::uint32_t resistance;           // 194
    std::uint16_t flags2;               // 198
    std::uint8_t  baseVATSToHitChance;  // 19A
    std::uint8_t  attackAnimation;      // 19B
    std::uint8_t  embeddedWeaponAV;     // 19C
    std::int8_t   animationType;        // 19D
};
static_assert(offsetof(TESObjectWEAP, animationType) == 0x19D, "TESObjectWEAP::animationType offset");

struct ModelEntry20c650;

// noexcept: as in the merged skyrim_shared/actors/BIPOBJECT_2178d0.h, which declares this callee the same way.
void ReleaseModel20c650(ModelEntry20c650* a_entry) noexcept;  // callee at 0x20c650

// A counted handle of a loaded model; the destructor gives the model back.
class ModelHandle2178d0
{
public:
    ~ModelHandle2178d0() { ReleaseModel20c650(entry); }

    ModelEntry20c650* entry;  // 00
};

constexpr std::size_t kHandlesPerPage = 16;

struct HandlePage2178d0
{
    ModelHandle2178d0 items[kHandlesPerPage];  // 00
    HandlePage2178d0* next;                    // 80
};

// A queue that keeps its items in linked pages.
class HandleQueue2178d0
{
public:
    void FreePage(HandlePage2178d0* a_page);  // callee at 0xce3eb0

    // Removes the first page and gives its memory back.
    void ReleaseHeadPage()
    {
        HandlePage2178d0* next = headPage->next;
        if (headPage == tailPage) {
            writePtr = nullptr;
            readPtr = nullptr;
            tailNextPtr = &headPage;
            tailPage = nullptr;
        } else {
            readPtr = next->items;
        }
        FreePage(headPage);
        headPage = next;
    }

    // Destroys the items and frees all pages, the spare ones too.
    void Clear()
    {
        while (count != 0) {
            readPtr->~ModelHandle2178d0();
            ++readPtr;
            if (readPtr >= headPage->items + kHandlesPerPage) {
                ReleaseHeadPage();
            }
            --count;
        }
        while (headPage) {
            ReleaseHeadPage();
        }
        tailNextPtr = &headPage;
        tailPage = nullptr;
        writePtr = nullptr;
        readPtr = nullptr;
        while (freePages) {
            HandlePage2178d0* next = freePages->next;
            FreePage(freePages);
            freePages = next;
        }
    }

    HandlePage2178d0*  headPage;     // 00
    HandlePage2178d0** tailNextPtr;  // 08
    HandlePage2178d0*  tailPage;     // 10
    HandlePage2178d0*  freePages;    // 18
    ModelHandle2178d0* writePtr;     // 20
    ModelHandle2178d0* readPtr;      // 28
    std::uint32_t      count;        // 30
};
static_assert(sizeof(HandleQueue2178d0) == 0x38, "HandleQueue2178d0 size");

// What an actor wears in one place of its body.
struct BIPOBJECT
{
    TESForm*                                           item;           // 00
    TESObjectARMA*                                     addon;          // 08
    TESModel*                                          part;           // 10
    BGSTextureSet*                                     skinTexture;    // 18
    NiPointer<NiAVObject>                              partClone;      // 20
    HandleQueue2178d0                                  handles;        // 28
    BSTSmartPointer<WeaponAnimationGraphManagerHolder> weaponManager;  // 60
    bool                                               unk68;          // 68
    ModelHandle2178d0*                                 unk70;          // 70
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

constexpr std::int32_t kBipedSlotCount = 42;

// What a body wears and holds, slot by slot.
class BipedAnim : public BSIntrusiveRefCounted
{
public:
    void RefreshPart(BIPOBJECT* a_object, bool a_rebuild, std::int32_t a_part);  // compared: 0x218000

    void RecursivelyRemoveAllDecalPlacementVectorDataFromWeaponBone(NiAVObject* a_object);  // callee at 0x218560

    // NOTE: the merged unit of 0x217f70 declares this on a class that holds only a handle; no object is used here.
    static void Function217f70(const ObjectRefHandle& a_handle, NiAVObject* a_object);  // callee at 0x217f70

    NiNode*         root;                              // 0008
    BIPOBJECT       objects[kBipedSlotCount];          // 0010
    BIPOBJECT       bufferedObjects[kBipedSlotCount];  // 13C0
    ObjectRefHandle actorRef;                          // 2770
};
static_assert(offsetof(BipedAnim, actorRef) == 0x2770, "BipedAnim::actorRef offset");
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");

class TaskQueueInterface
{
public:
    void Function667b50(const ObjectRefHandle& a_handle, NiAVObject* a_object);  // callee at 0x667b50
};

// Partial view: the lists of objects that wait for their deletion.
class GarbageCollector_64e070
{
public:
    void AddAnimations(const BSTSmartPointer<BSAnimationGraphManager>& a_animations);  // callee at 0x64e070
};

bool IsTaskPoolRequired();  // callee at 0x6e49e0

const BSFixedString& Function2887e0(std::int32_t a_index);  // callee at 0x2887e0

extern TaskQueueInterface*      g_taskQueue3242650;          // data at 0x3242650
extern GarbageCollector_64e070* g_garbageCollector219e5d0;   // data at 0x219e5d0
