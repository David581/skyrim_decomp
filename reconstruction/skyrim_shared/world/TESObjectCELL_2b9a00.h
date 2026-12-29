// Source exposure: mixed (community declarations; CrashLogger PDB names, sibling source, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, LOADED_CELL_DATA, loadedData, TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the merged ones lack the array at 40
// Function2b9a00, UpdateRef_2b9e10: GUESS(low); the first is declared without a body in GridCellArray.h, the second is the same callee as AnimatedRefOwner2b7c40::UpdateRef
// animatedRefs, unk000, HandlePointer2b9a00, RefFormBase2b9a00, unk08, RefArgument2b9a00, ptr, a_other, SmallerOf2b9a00, RemoveUnordered2b9a00, kCellContext, a_*, count, i, moved, ref: GUESS(low)
// BSTArray, AutoMemContext, NiPointer, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, BSHandleRefObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_ce0a20.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// The memory context of the cells.
constexpr std::uint32_t kCellContext = 0x6A;

class RefFormBase2b9a00
{
public:
    virtual ~RefFormBase2b9a00();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// An object reference; the code uses its count only.
class TESObjectREFR : public RefFormBase2b9a00, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefHandleArray2b9a00 = BSTArray<ObjectRefHandle, BSTArrayHeapAllocator>;
using HandlePointer2b9a00 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// Hands a reference over by value; the NiPointer of BSPointerHandleLookup.h has no copy constructor.
class RefArgument2b9a00
{
public:
    RefArgument2b9a00(const NiPointer<TESObjectREFR>& a_other) : ptr(a_other.get())
    {
        Attach(a_other.get());
    }

    RefArgument2b9a00(const RefArgument2b9a00& a_other) : ptr(a_other.ptr)
    {
        if (ptr) {
            ptr->IncRefCount();
        }
    }

    ~RefArgument2b9a00()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // Takes one more reference to an object and stores the pointer, as Attach of AttachedReference in bscore/CountedReference.h does.
    void Attach(TESObjectREFR* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        ptr = a_object;
    }

private:
    TESObjectREFR* ptr;  // 00
};

// The smaller one of two numbers.
inline const std::uint32_t& SmallerOf2b9a00(const std::uint32_t& a_left, const std::uint32_t& a_right)
{
    return a_right < a_left ? a_right : a_left;
}

// Removes elements and fills the gap with the last ones, so the order changes.
inline void RemoveUnordered2b9a00(RefHandleArray2b9a00& a_array, std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t moved = SmallerOf2b9a00(a_count, a_array.QSize() - a_index - a_count);
    a_array.MoveItems(a_array.QItems(), a_index, a_array.QSize() - moved, moved, sizeof(ObjectRefHandle));
    a_array.iSize -= a_count;
}

// What a cell holds only while it is loaded.
struct LOADED_CELL_DATA
{
    std::uint64_t        unk000;  // 00
    std::uint64_t        unk008;  // 08
    std::uint64_t        unk010;  // 10
    std::uint64_t        unk018;  // 18
    std::uint64_t        unk020;  // 20
    std::uint64_t        unk028;  // 28
    std::uint64_t        unk030;  // 30
    std::uint64_t        unk038;  // 38
    RefHandleArray2b9a00 animatedRefs;  // 40
};
static_assert(offsetof(LOADED_CELL_DATA, animatedRefs) == 0x40, "LOADED_CELL_DATA::animatedRefs offset");

class TESObjectCELL
{
public:
    void Function2b9a00(float a_value);                                  // compared: 0x2b9a00
    void UpdateRef_2b9e10(float a_value, RefArgument2b9a00 a_ref);  // callee at 0x2b9e10

    std::uint64_t     unk000;  // 000
    std::uint64_t     unk008;  // 008
    std::uint64_t     unk010;  // 010
    std::uint64_t     unk018;  // 018
    std::uint64_t     unk020;  // 020
    std::uint64_t     unk028;  // 028
    std::uint64_t     unk030;  // 030
    std::uint64_t     unk038;  // 038
    std::uint64_t     unk040;  // 040
    std::uint64_t     unk048;  // 048
    std::uint64_t     unk050;  // 050
    std::uint64_t     unk058;  // 058
    std::uint64_t     unk060;  // 060
    std::uint64_t     unk068;  // 068
    std::uint64_t     unk070;  // 070
    std::uint64_t     unk078;  // 078
    std::uint64_t     unk080;  // 080
    std::uint64_t     unk088;  // 088
    std::uint64_t     unk090;  // 090
    std::uint64_t     unk098;  // 098
    std::uint64_t     unk0A0;  // 0A0
    std::uint64_t     unk0A8;  // 0A8
    std::uint64_t     unk0B0;  // 0B0
    std::uint64_t     unk0B8;  // 0B8
    std::uint64_t     unk0C0;  // 0C0
    std::uint64_t     unk0C8;  // 0C8
    std::uint64_t     unk0D0;  // 0D0
    std::uint64_t     unk0D8;  // 0D8
    std::uint64_t     unk0E0;  // 0E0
    std::uint64_t     unk0E8;  // 0E8
    std::uint64_t     unk0F0;  // 0F0
    std::uint64_t     unk0F8;  // 0F8
    std::uint64_t     unk100;  // 100
    std::uint64_t     unk108;  // 108
    std::uint64_t     unk110;  // 110
    std::uint64_t     unk118;  // 118
    std::uint64_t     unk120;  // 120
    std::uint64_t     unk128;  // 128
    LOADED_CELL_DATA* loadedData;    // 130
};
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "TESObjectCELL::loadedData offset");
