// Source exposure: mixed (CrashLogger PDB names; community declarations; a sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140420000_a_o2.cpp:781
// TESObjectREFRFactory: EXE_RTTI; the image has it in an unnamed namespace, left out here so that the class can be named from another file
// TESObjectREFR_2dd2e0: STANDIN GUESS(low); TESObjectREFR in the community header, of the size used here
// IFormFactory, TESObjectREFR, ObjectRefHandle, CreateRefHandle, MemoryManager: from the included headers, labelled there
// BSExtraData, TESObjectCELL, LOADED_REF_DATA, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR_2dd2e0::unk30, TESObjectREFR_2dd2e0::unk38, TESObjectREFR_2dd2e0::unk90: GUESS(low); the first two are the tables of base classes that are left out here
// ExtraDataList::unk00, ExtraDataList::unk18, ExtraDataList::unk1C: GUESS(low); a lock of eight bytes lies at 18
// TESObjectREFRFactory::CreateImpl, TESObjectREFRFactory::GetFormName, TESObjectREFRFactory::GetFormType, TESObjectREFR_2dd2e0::data, TESObjectREFR_2dd2e0::parentCell, TESObjectREFR_2dd2e0::loadedData, TESObjectREFR_2dd2e0::extraList, TESObjectREFR_2dd2e0::refScale, TESObjectREFR_2dd2e0::modelState, TESObjectREFR_2dd2e0::preDestroyed: GUESS(low); CommonLibSSE-NG has these names in a part of the class that it declares through another type
// ExtraDataList::data, ExtraDataList::presence: GUESS(low); CommonLibSSE-NG has them in BaseExtraList
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/IFormFactory.h"
#include "skyrim_shared/pathfinding/PathingDoor_4e0f60.h"

class BSExtraData;
class TESObjectCELL;
struct LOADED_REF_DATA;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct OBJ_REFR
{
    TESForm* objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// The extra data of a reference; only its layout is used here.
class ExtraDataList
{
public:
    void*         unk00;     // 00
    BSExtraData*  data;      // 08
    std::uint8_t* presence;  // 10
    std::uint32_t unk18;     // 18
    std::uint32_t unk1C;     // 1C
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// The merged class with what a new reference needs and that class lacks: the constructor, the full size and the
// heap it is made on.
class TESObjectREFR_2dd2e0 : public TESObjectREFR
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    TESObjectREFR_2dd2e0();  // callee at 0x2dd7d0

    void*            unk30;         // 30
    void*            unk38;         // 38
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
};
static_assert(sizeof(TESObjectREFR_2dd2e0) == 0xA0, "TESObjectREFR size");

// Makes placed references. The merged TESObjectREFRFactory.h declares only GetFormType and no base class.
class TESObjectREFRFactory : public IFormFactory
{
public:
    TESForm*      CreateImpl() override;         // 01
    const char*   GetFormName() const override;  // 02
    unsigned char GetFormType() const override;  // 03
};
