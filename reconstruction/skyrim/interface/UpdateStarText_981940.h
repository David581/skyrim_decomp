// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations through the included headers and in the script value; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UpdateStarText: EXE_RTTI; the class lives in an unnamed namespace of the original
// BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, BSScrapArray: from bscore/BSScrapArray.h, labelled there
// NiPointer, NiRefObject: from gamebryo/nimain/NiPointer_f55f10.h, labelled there
// GFxValue_981940, GFxValue_981940::ObjectInterface: STANDIN GUESS(low); after GFxValue in CommonLibSSE-NG; no merged header has both the copy and the destructor written out next to this array
// ObjectAddRef, ObjectRelease: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxValueArray_981940, ConstIterator, entry, Visit, Append, Clear, IsManaged, ReleaseManagedValue, kManagedBit, objectInterface, type, value, texts, arguments, camera, count, index, item, last, functor, unk<offset>, a_<name>: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_a_o2.cpp:155 resembles GFxValueArray_981940::ConstIterator::operator* (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140250000_5_f4_mbstarrayheap-bstarray.cpp:179 resembles GFxValueArray_981940::ConstIterator::operator++ (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSScrapArray.h"
#include "gamebryo/nimain/NiPointer_f55f10.h"

// A script value. A managed one holds a reference that its object interface counts.
class GFxValue_981940
{
public:
    class ObjectInterface
    {
    public:
        void ObjectAddRef(GFxValue_981940* a_value, void* a_object);   // callee at 0xcf6830
        void ObjectRelease(GFxValue_981940* a_value, void* a_object);  // callee at 0xcf6890
    };

    static constexpr std::uint32_t kManagedBit = 6;

    // Takes a reference of its own to a managed object.
    GFxValue_981940(const GFxValue_981940& a_other) :
        objectInterface(nullptr), type(a_other.type), value(a_other.value)
    {
        if (a_other.IsManaged()) {
            objectInterface = a_other.objectInterface;
            objectInterface->ObjectAddRef(this, value);
        }
    }

    // Gives the reference back.
    ~GFxValue_981940()
    {
        if (IsManaged()) {
            ReleaseManagedValue();
        }
    }

    // Gives the reference to a managed object back; the value must not use its interface afterwards.
    void ReleaseManagedValue()
    {
        objectInterface->ObjectRelease(this, value);
        objectInterface = nullptr;
    }

    bool IsManaged() const { return ((type >> kManagedBit) & 1) != 0; }

    ObjectInterface* objectInterface;  // 00
    std::uint32_t    type;             // 08
    std::uint32_t    unk0C;            // 0C
    void*            value;            // 10
};
static_assert(sizeof(GFxValue_981940) == 0x18, "GFxValue_981940 size");

// An engine array of script values. The merged BSTArray has no copy constructor and no clearing.
class GFxValueArray_981940 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kNoRoom = 0xFFFFFFFF;

    // Steps over the values in order.
    class ConstIterator
    {
    public:
        explicit ConstIterator(const GFxValue_981940* a_entry) : entry(a_entry) {}

        const GFxValue_981940& operator*() const { return *entry; }
        bool operator!=(const ConstIterator& a_other) const { return entry != a_other.entry; }

        ConstIterator& operator++()
        {
            ++entry;
            return *this;
        }

        const GFxValue_981940* entry;  // 00
    };

    // Makes room for as many values as the other array has, then copies them in order.
    GFxValueArray_981940(const GFxValueArray_981940& a_other)
    {
        {
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(this);
            InitialReserve(functor, a_other.size(), sizeof(GFxValue_981940));
        }
        for (ConstIterator item = a_other.begin(), last = a_other.end(); item != last; ++item) {
            Append(*item);
        }
    }

    ~GFxValueArray_981940();  // callee at 0x93b930

    // The first value.
    GFxValue_981940* data() const { return static_cast<GFxValue_981940*>(_data); }

    // The first value and the place after the last one; both are null in an empty array.
    ConstIterator begin() const { return ConstIterator(size() == 0 ? nullptr : data()); }
    ConstIterator end() const { return ConstIterator(size() == 0 ? nullptr : data() + size()); }

    // Appends a copy of a value; returns its index, or kNoRoom when there is no room.
    std::uint32_t Append(const GFxValue_981940& a_item)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), _capacity, sizeof(GFxValue_981940));
        if (index != kNoRoom) {
            new (data() + index) GFxValue_981940(a_item);
        }
        return index;
    }

    // Destroys the values in order and gives the storage back.
    void Clear()
    {
        if (_data) {
            const std::uint32_t count = _size;
            GFxValue_981940*    item = data();
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~GFxValue_981940();
                ++item;
            }
            Free();
            _size = 0;
        }
    }
};
static_assert(sizeof(GFxValueArray_981940) == 0x18, "GFxValueArray_981940 size");

// Collects the script values for the texts of the stars of a skill tree; it is called for one star after another.
class UpdateStarText
{
public:
    UpdateStarText(const GFxValueArray_981940& a_arguments, const NiPointer<NiRefObject>& a_camera);  // compared: 0x981940

    virtual std::int32_t Visit(NiPointer<NiRefObject> a_star);  // 00, at 0x983220

    BSScrapArray<char*>    texts;      // 08
    GFxValueArray_981940   arguments;  // 28
    NiPointer<NiRefObject> camera;     // 40, NOTE: only the count of the object is used here
    std::uint32_t          count;      // 48
};
static_assert(offsetof(UpdateStarText, arguments) == 0x28, "UpdateStarText::arguments offset");
static_assert(offsetof(UpdateStarText, camera) == 0x40, "UpdateStarText::camera offset");
static_assert(offsetof(UpdateStarText, count) == 0x48, "UpdateStarText::count offset");
