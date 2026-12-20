// Code origin: original; the listing and community declarations only. Stamped as a twin of matched 0x2e5a60 (skyrim_shared/refs/TESObjectREFR): source copied, names replaced by placeholders.
// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Names follow CharmedBaryon/CommonLibSSE-NG b93280e832f263dbef44e44cbe2936622a02f91a (MIT) and powerof3/CommonLibSSE 654e55f7979c1733033d5dbef176e43827bac944 (GPL-3.0), and callee names from meh321/AddressLibraryDatabase 0379cb6 (used with the author's permission as reported by the maintainer).
// Adapted bodies: none declared; tools/check_origin.py reports none above its threshold (0.75)
// at CommonLibSSE-NG b93280e, powerof3/CommonLibSSE 654e55f and momusdigital/fnv_decomp 91e1b6e8.
// Because it includes TESObjectREFR.h, whose powerof3-derived names are GPL-3.0, this header is GPL-3.0-or-later. Every class other than TESObjectREFR is a minimal stand-in that declares only the members and virtual slots the compared code needs, so the layouts of the stand-ins are not claimed to match the game.
// Function2e5ac0, Owner2e5ac0: GUESS(low) STANDIN
// GetScale, GetCurrentLocation, GetCalcLevel, GetTransform, CanBeMoved, GetBaseObject, GetContainer, Get3D2, Owner2e5ac0, GetSaveParentCell, GetDistanceBetweenSquared, SameWorldspace, GetContainer, GetReferenceName, GetTeleportData, GetWorldSpace, GetInventoryChanges, GetAllowPromoteToPersistent, ForwardExtraList, QueryExtraList, Function2ebcb0, Function2f5930, Function3002f0, Function300310, As, Function2e3c40, Function1e64c0, Function2e4920, Function2e49f0, Function2e4a30, Function2e4a60, Function2e4a90, Function2e4ae0, Function2e49c0, Function2e4800: GUESS(low) STANDIN
#pragma once
#include "TESObjectREFR.h"
#include <limits>

// the compared functions read.
class Owner2e5ac0 :
    public TESForm,                      // 00
    public BSHandleRefObject,            // 20
    public BSAnimationGraphEventSink,    // 30
    public IAnimationGraphManagerHolder  // 38
{
public:
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void Unk_50();
    virtual void Unk_51();
    virtual void Unk_52();
    virtual void Unk_53();
    virtual void Unk_54();
    virtual void Unk_55();
    virtual void Unk_56();
    virtual void Unk_57();
    virtual void Unk_58();
    virtual void Unk_59();
    virtual void Unk_5A();
    virtual void Unk_5B();
    virtual void Unk_5C();
    virtual void Unk_5D();
    virtual void Unk_5E();
    virtual void Unk_5F();
    virtual void Unk_60();
    virtual void Unk_61();
    virtual void Unk_62();
    virtual void Unk_63();
    virtual void Unk_64();
    virtual void Unk_65();
    virtual void Unk_66();
    virtual void Unk_67();
    virtual void Unk_68();
    virtual void Unk_69();
    virtual void Unk_6A();
    virtual void Unk_6B();
    virtual void Unk_6C();
    virtual void Unk_6D();
    virtual void Unk_6E();
    virtual void Unk_6F();
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Unk_71();
    virtual void Unk_72();
    virtual void Unk_73();
    virtual void Unk_74();
    virtual void Unk_75();
    virtual void Unk_76();
    virtual void Unk_77();
    virtual void Unk_78();
    virtual void Unk_79();
    virtual void Unk_7A();
    virtual void Unk_7B();
    virtual void Unk_7C();
    virtual void Unk_7D();
    virtual void Unk_7E();
    virtual void Unk_7F();
    virtual void Unk_80();
    virtual void Unk_81();
    virtual void Unk_82();
    virtual void Unk_83();
    virtual void Unk_84();
    virtual void Unk_85();
    virtual void Unk_86();
    virtual void Unk_87();
    virtual void Unk_88();
    virtual void Unk_89();
    virtual void Unk_8A();
    virtual void Unk_8B();
    virtual void Unk_8C();
    virtual void Unk_8D();
    virtual void Unk_8E();
    virtual void Unk_8F();
    virtual void Unk_90();
    virtual void Unk_91();
    virtual void Unk_92();
    virtual void Unk_93();
    virtual void Unk_94();
    virtual void Unk_95();
    virtual void Unk_96();
    virtual TESObjectCELL* GetSaveParentCell() const;  // 97

    float         GetScale() const;


    float GetDistanceBetweenSquared(const Owner2e5ac0* a_other, bool a_ignoreDisabled, bool a_ignoreWorldspace) const;

    bool SameWorldspace(const Owner2e5ac0* a_other, bool a_flag) const;
    BGSLocation*  GetCurrentLocation() const;
    std::uint16_t GetCalcLevel(bool a_adjustLevel) const;
    void          GetTransform(NiTransform& a_transform) const;
    bool          CanBeMoved();
    bool          Function2e5ac0() const;

    // Returns the base object this reference points at.
    TESBoundObject* GetBaseObject() const { return data.objectReference; }

    // Returns the container component of the base object, as both functions that test for a container component inline it.
    static TESContainer* GetContainer(TESBoundObject* a_object)
    {
        switch (a_object->formType) {
        case FormType::Container:
            return static_cast<TESObjectCONT*>(static_cast<TESBoundAnimObject*>(a_object));
        case FormType::NPC:
            return static_cast<TESNPC*>(static_cast<TESBoundAnimObject*>(a_object));
        default:
            return nullptr;
        }
    }

    TESContainer* GetContainer() const;

    const char* GetReferenceName() const;

    DoorTeleportData* GetTeleportData() const;

    TESWorldSpace* GetWorldSpace() const;

    // Returns the inventory changes of the base object.
    InventoryChanges* GetInventoryChanges(FormType a_baseType) const;

    bool GetAllowPromoteToPersistent() const;

    void ForwardExtraList();
    void* QueryExtraList() const;

    // members below, defined in the .cpp beside this file.
    bool Function2ebcb0() const;
    bool           Function2f5930() const;
    void           Function3002f0();
    bool           Function300310() const;

    OBJ_REFR       data;         // 40
    TESObjectCELL* parentCell;   // 60
    LoadedRefData* loadedData;   // 68
    ExtraDataList  extraList;    // 70
    std::uint16_t  refScale;     // 98

    template <class T>
    const T* As() const;
    bool Function2e3c40() const;
    void Function1e64c0(bool a_set);
    void Function2e4920(bool a_set);
    void Function2e49f0(bool a_set);
    void Function2e4a30(bool a_set);
    bool Function2e4a60() const;
    bool Function2e4a90() const;
    bool Function2e4ae0() const;
    bool Function2e49c0() const;
    bool Function2e4800() const;
};

