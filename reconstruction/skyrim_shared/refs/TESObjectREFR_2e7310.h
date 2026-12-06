// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESBoundObject, TESObjectSTAT: EXE_RTTI
// NiPoint3, TESDataHandler, TESObjectREFR::SetStartingPosition, TESObject::IsMarker, TESForm::formID, TESForm::formType, OBJ_REFR::objectReference, TESObjectREFR::data, TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots 0x54 and 0x42, formID 0x14, formType 0x1a, data 0x40, extraList 0x70
// TESDataHandler::IsFormIDCreated, ExtraDataList::HasExtraData, FormType, Static, StaticCollection, Tree, Flora, Furniture: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::ResetStartingPosition2e7310, TESObjectREFR::AsActor, AsStatic, kActorFormType, kStartingPositionType, dataHandler219ded8, defaultPosition331c458, Slot000 to Slot053, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

struct NiPoint3
{
    float x;
    float y;
    float z;
};

// the position handed over when a reference has no stored start
extern NiPoint3 defaultPosition331c458;

enum class FormType : std::uint8_t
{
    Static = 34,
    StaticCollection = 35,
    Tree = 38,
    Flora = 39,
    Furniture = 40,
};

class TESDataHandler
{
public:
    bool IsFormIDCreated(std::uint32_t formID);
};
extern TESDataHandler* dataHandler219ded8;

class TESObjectSTAT;

class TESBoundObject
{
public:
    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005();
    virtual void Slot006();
    virtual void Slot007();
    virtual void Slot008();
    virtual void Slot009();
    virtual void Slot00A();
    virtual void Slot00B();
    virtual void Slot00C();
    virtual void Slot00D();
    virtual void Slot00E();
    virtual void Slot00F();
    virtual void Slot010();
    virtual void Slot011();
    virtual void Slot012();
    virtual void Slot013();
    virtual void Slot014();
    virtual void Slot015();
    virtual void Slot016();
    virtual void Slot017();
    virtual void Slot018();
    virtual void Slot019();
    virtual void Slot01A();
    virtual void Slot01B();
    virtual void Slot01C();
    virtual void Slot01D();
    virtual void Slot01E();
    virtual void Slot01F();
    virtual void Slot020();
    virtual void Slot021();
    virtual void Slot022();
    virtual void Slot023();
    virtual void Slot024();
    virtual void Slot025();
    virtual void Slot026();
    virtual void Slot027();
    virtual void Slot028();
    virtual void Slot029();
    virtual void Slot02A();
    virtual void Slot02B();
    virtual void Slot02C();
    virtual void Slot02D();
    virtual void Slot02E();
    virtual void Slot02F();
    virtual void Slot030();
    virtual void Slot031();
    virtual void Slot032();
    virtual void Slot033();
    virtual void Slot034();
    virtual void Slot035();
    virtual void Slot036();
    virtual void Slot037();
    virtual void Slot038();
    virtual void Slot039();
    virtual void Slot03A();
    virtual void Slot03B();
    virtual void Slot03C();
    virtual void Slot03D();
    virtual void Slot03E();
    virtual void Slot03F();
    virtual void Slot040();
    virtual void Slot041();
    // 0x42
    virtual bool IsMarker();

    std::uint8_t unk08[0x12];
    // 0x1a
    FormType formType;
};
static_assert(offsetof(TESBoundObject, formType) == 0x1A, "form type sits at 0x1a");

class TESObjectSTAT : public TESBoundObject
{
};

// null-safe cast of a base object to a static
inline TESObjectSTAT* AsStatic(TESBoundObject* object)
{
    return object && object->formType == FormType::Static ? static_cast<TESObjectSTAT*>(object) : nullptr;
}

class ExtraDataList
{
public:
    bool HasExtraData(std::uint32_t type);

    std::uint8_t unk00[0x18];
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;
};

class TESObjectREFR
{
public:
    // form type of an actor reference
    static constexpr std::uint8_t kActorFormType = 0x3E;
    // extra data type of a stored starting position
    static constexpr std::uint32_t kStartingPositionType = 0xE;

    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005();
    virtual void Slot006();
    virtual void Slot007();
    virtual void Slot008();
    virtual void Slot009();
    virtual void Slot00A();
    virtual void Slot00B();
    virtual void Slot00C();
    virtual void Slot00D();
    virtual void Slot00E();
    virtual void Slot00F();
    virtual void Slot010();
    virtual void Slot011();
    virtual void Slot012();
    virtual void Slot013();
    virtual void Slot014();
    virtual void Slot015();
    virtual void Slot016();
    virtual void Slot017();
    virtual void Slot018();
    virtual void Slot019();
    virtual void Slot01A();
    virtual void Slot01B();
    virtual void Slot01C();
    virtual void Slot01D();
    virtual void Slot01E();
    virtual void Slot01F();
    virtual void Slot020();
    virtual void Slot021();
    virtual void Slot022();
    virtual void Slot023();
    virtual void Slot024();
    virtual void Slot025();
    virtual void Slot026();
    virtual void Slot027();
    virtual void Slot028();
    virtual void Slot029();
    virtual void Slot02A();
    virtual void Slot02B();
    virtual void Slot02C();
    virtual void Slot02D();
    virtual void Slot02E();
    virtual void Slot02F();
    virtual void Slot030();
    virtual void Slot031();
    virtual void Slot032();
    virtual void Slot033();
    virtual void Slot034();
    virtual void Slot035();
    virtual void Slot036();
    virtual void Slot037();
    virtual void Slot038();
    virtual void Slot039();
    virtual void Slot03A();
    virtual void Slot03B();
    virtual void Slot03C();
    virtual void Slot03D();
    virtual void Slot03E();
    virtual void Slot03F();
    virtual void Slot040();
    virtual void Slot041();
    virtual void Slot042();
    virtual void Slot043();
    virtual void Slot044();
    virtual void Slot045();
    virtual void Slot046();
    virtual void Slot047();
    virtual void Slot048();
    virtual void Slot049();
    virtual void Slot04A();
    virtual void Slot04B();
    virtual void Slot04C();
    virtual void Slot04D();
    virtual void Slot04E();
    virtual void Slot04F();
    virtual void Slot050();
    virtual void Slot051();
    virtual void Slot052();
    virtual void Slot053();
    // 0x54
    virtual void SetStartingPosition(const NiPoint3& position);

    void ResetStartingPosition2e7310();  // compared: 0x2e7310

    Actor* AsActor();

    std::uint8_t unk08[0xC];
    // 0x14
    std::uint32_t formID;
    std::uint8_t  unk18[0x2];
    // 0x1a
    std::uint8_t formType;
    std::uint8_t unk1B[0x25];
    // 0x40
    OBJ_REFR     data;
    std::uint8_t unk48[0x28];
    // 0x70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, formID) == 0x14, "form id sits at 0x14");
static_assert(offsetof(TESObjectREFR, data) == 0x40, "base object sits at 0x40");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list sits at 0x70");

class Actor : public TESObjectREFR
{
};

inline Actor* TESObjectREFR::AsActor()
{
    return formType == kActorFormType ? static_cast<Actor*>(this) : nullptr;
}
