// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through bscore/AutoMemContext.h, FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing; the loop over the worn objects follows the merged unit skyrim_shared/actors/PlayerCharacter_2fd480
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder, TESObjectREFR, BSAnimationGraphEvent, BipedAnim: EXE_RTTI; only the members used here are declared
// UpdateAnimationBIPObjectVisitor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAnimationUpdateData, BSAnimationUpdateData::deltaTime, BSAnimationUpdateData::unkFunctionPtr, BSAnimationUpdateData::refr, BSAnimationUpdateData::optionalEyePosition, BSAnimationUpdateData::updateFunctor, BSAnimationUpdateData::flags, BSAnimationUpdateData::unk2A, BSAnimationUpdateData::unk2B, BSAnimationUpdateData::unk2C, BSAnimationUpdateData::unk2D, BSAnimationUpdateData::unk2E, BSAnimationUpdateData::unk2F, IPostAnimationChannelUpdateFunctor, NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAnimationGraphManagerHolder::UpdateAnimationGraphManager, TESObjectREFR::ModifyAnimationUpdateData, TESObjectREFR::GetBiped2, BSTSmartPointer, BIPOBJECT, BipedAnim::objects, a_delta, a_data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::UpdateAnimation2fdeb0, BSAnimationUpdateData::BSAnimationUpdateData, TESForm::Slot01 to TESForm::Slot3A, TESObjectREFR::Slot3B to TESObjectREFR::Slot78, TESObjectREFR::Slot7A to TESObjectREFR::Slot7E, TESObjectREFR::QueryUpdateFlag, BSTSmartPointer::pointee, BipedAnim::kObjectCount, UpdateAnimationBIPObjectVisitor::updateData, a_object: GUESS(low)
// BSAnimationUpdateData::unkFunctionPtr is named a function pointer by CommonLibSSE-NG and typed void* there; it has a function pointer type here
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
// BGSTextureSet, NiAVObject, NiNode, TESModel, TESObjectARMA, BIPOBJECT::item, BIPOBJECT::addon, BIPOBJECT::part, BIPOBJECT::skinTexture, BIPOBJECT::partClone, BIPOBJECT::unk28, BIPOBJECT::unk30, BIPOBJECT::unk38, BIPOBJECT::unk40, BIPOBJECT::unk48, BIPOBJECT::unk50, BIPOBJECT::unk58, BIPOBJECT::weaponManager, BIPOBJECT::unk68, BIPOBJECT::unk70, BipedAnim::refCount, BipedAnim::root, BSHandleRefObject::refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

class IPostAnimationChannelUpdateFunctor;
class TESObjectREFR;
struct BSAnimationGraphEvent;
struct NiPoint3;

struct BSAnimationUpdateData
{
    explicit BSAnimationUpdateData(float a_delta) :
        deltaTime(a_delta),
        unkFunctionPtr(nullptr),
        refr(nullptr),
        optionalEyePosition(nullptr),
        updateFunctor(nullptr),
        flags(0),
        unk2A(false),
        unk2B(true),
        unk2C(true),
        unk2D(false),
        unk2E(true)
    {}

    float                               deltaTime;            // 00
    void (*unkFunctionPtr)();                                 // 08
    TESObjectREFR*                      refr;                 // 10
    NiPoint3*                           optionalEyePosition;  // 18
    IPostAnimationChannelUpdateFunctor* updateFunctor;        // 20
    std::uint16_t                       flags;                // 28
    bool                                unk2A;                // 2A
    bool                                unk2B;                // 2B
    bool                                unk2C;                // 2C
    bool                                unk2D;                // 2D
    bool                                unk2E;                // 2E
    bool                                unk2F;                // 2F
};
static_assert(sizeof(BSAnimationUpdateData) == 0x30, "BSAnimationUpdateData size");

class BGSTextureSet;
class NiAVObject;
class NiNode;
class TESForm;
class TESModel;
class TESObjectARMA;

struct BIPOBJECT
{
    TESForm*       item;           // 00
    TESObjectARMA* addon;          // 08
    TESModel*      part;           // 10
    BGSTextureSet* skinTexture;    // 18
    NiAVObject*    partClone;      // 20
    std::uint64_t  unk28;          // 28
    std::uint64_t  unk30;          // 30
    std::uint64_t  unk38;          // 38
    std::uint64_t  unk40;          // 40
    std::uint64_t  unk48;          // 48
    std::uint64_t  unk50;          // 50
    std::uint64_t  unk58;          // 58
    void*          weaponManager;  // 60
    std::uint64_t  unk68;          // 68
    void*          unk70;          // 70
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

class BipedAnim
{
public:
    static constexpr std::uint32_t kObjectCount = 0x2A;

    std::uint32_t refCount;               // 00
    NiNode*       root;                   // 08
    BIPOBJECT    objects[kObjectCount];  // 10
};
static_assert(offsetof(BipedAnim, objects) == 0x10, "BipedAnim::objects offset");

template <class T>
class BSTSmartPointer
{
public:
    T* pointee;  // 00
};

// Passes the animation update on to one worn object after another.
class UpdateAnimationBIPObjectVisitor
{
public:
    explicit UpdateAnimationBIPObjectVisitor(BSAnimationUpdateData* a_data);  // callee at 0x217bd0

    bool operator()(BIPOBJECT* a_object);  // callee at 0x217be0

    BSAnimationUpdateData* updateData;  // 00
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00

    std::uint32_t refCount;  // 08
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00

    bool UpdateAnimationGraphManager(const BSAnimationUpdateData& a_data);  // callee at 0x553fc0
};

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void ModifyAnimationUpdateData(BSAnimationUpdateData& a_data);  // 79
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F

    // Advances the reference's animation and the animations of the objects it wears.
    void UpdateAnimation2fdeb0(float a_delta);  // compared: 0x2fdeb0

    bool QueryUpdateFlag();  // callee at 0x2eeb00
};
static_assert(sizeof(TESObjectREFR) == 0x40, "TESObjectREFR base layout");
