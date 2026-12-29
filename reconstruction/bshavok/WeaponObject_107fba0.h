// Source exposure: mixed (names from the 2013 Skyrim map; the executable's run-time type information; community declarations, also through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WeaponObject: EXE_RTTI
// WeaponObject::WeaponObject, WeaponObject::Init, CFilter, NiAVObject, bhkCollisionObject: SYMBOLS(tesv-2013-map)
// WeaponObjectBase_107fba0, CFilter::filter, a_filter, a_object, a_parent, a_collision, a_flag: GUESS(low); the direct base class is not identified, its constructor is out of line
// WeaponObjectBase_107fba0::flags, WeaponObjectBase_107fba0::count, WeaponObjectBase_107fba0::scale, WeaponObjectBase_107fba0::capacity, WeaponObjectBase_107fba0::data, WeaponObjectBase_107fba0::size: GUESS(low); the names and offsets of the merged unit unmapped/support/FreeFunction_108cd10.h, which compares the constructor
// WeaponObjectBase_107fba0::unk10, WeaponObjectBase_107fba0::unk1A, WeaponObjectBase_107fba0::unk1C, WeaponObjectBase_107fba0::unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiObject.h"

class NiAVObject;
class bhkCollisionObject;

// The collision layer and group bits of an object.
struct CFilter
{
    std::uint32_t filter;  // 0
};
static_assert(sizeof(CFilter) == 0x4, "CFilter size");

class WeaponObjectBase_107fba0 : public NiObject
{
public:
    WeaponObjectBase_107fba0();  // callee at 0x108cd10
    ~WeaponObjectBase_107fba0() override;

    std::uint64_t unk10;     // 10
    std::uint16_t flags;     // 18
    std::uint16_t unk1A;     // 1A
    std::uint32_t unk1C;     // 1C
    std::uint64_t unk20;     // 20
    std::uint32_t count;     // 28
    float         scale;     // 2C
    std::uint32_t capacity;  // 30
    void*         data;      // 38
    std::uint32_t size;      // 40
};

// The physics side of a weapon an actor holds.
class WeaponObject : public WeaponObjectBase_107fba0
{
public:
    WeaponObject(CFilter a_filter, NiAVObject* a_object, NiAVObject* a_parent, bhkCollisionObject* a_collision, bool a_flag);  // compared: 0x107fba0
    ~WeaponObject() override;

protected:
    void Init(CFilter a_filter, NiAVObject* a_object, NiAVObject* a_parent, bhkCollisionObject* a_collision, bool a_flag);  // callee at 0x10809a0
};
static_assert(sizeof(WeaponObject) == 0x48, "WeaponObject size");
