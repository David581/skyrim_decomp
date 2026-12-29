// Source exposure: mixed (the pinned image listing and project units with community declarations).
// Code origin: adapted from the project unit FreeFunction_2dbbe0.h and .cpp at baa1c5bf, with a new visitor.
// Adapted bodies: CellIndex follows the project FloorToCell in skyrim_shared/world/TESWorldSpace_310ff0.h at baa1c5bf. Counted pointer, set iterators and traversal from unmapped/support/FreeFunction_2dbbe0.h and .cpp (baa1c5bf, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// HandleRefBase_2ce4f0, ObjectRef_2ce4f0, RefPtr_2ce4f0, SetEntry_2ce4f0, RefSet_2ce4f0, Visitor_2ce4f0, Cell_2ce4f0, World_2ce4f0, Function2ce4f0, Attach, FindCell, CellIndex, world, x, y: GUESS(low) STANDIN; inferred from the occupied-entry walk, position scaling and calls.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct HandleRefBase_2ce4f0
{
    virtual void Slot00();
    virtual void DeleteThis();

    long refCount08;
};

struct ObjectRef_2ce4f0
{
    std::uint8_t unk00[0x20];        // 00
    HandleRefBase_2ce4f0 refBase20;  // 20
    std::uint8_t unk30[0x24];        // 30
    float x;                         // 54
    float y;                         // 58
};

struct RefPtr_2ce4f0
{
    // Acquire a reference for the local copy.
    inline static ObjectRef_2ce4f0* Acquire(ObjectRef_2ce4f0* a_object)
    {
        if (a_object != nullptr) {
            // Atomic refcount increment on referenced object.
            _InterlockedIncrement(&a_object->refBase20.refCount08);
        }
        return a_object;
    }

    // Copy a reference while the visitor runs.
    inline RefPtr_2ce4f0(const RefPtr_2ce4f0& a_other) : ptr00(a_other.ptr00)
    {
        ptr00 = Acquire(ptr00);
    }

    // Drop the local reference and delete the object on its last release.
    inline ~RefPtr_2ce4f0()
    {
        if (ptr00 != nullptr) {
            HandleRefBase_2ce4f0* const base = &ptr00->refBase20;
            // Atomic refcount decrement releasing object when low 10-bit count hits zero.
            if (((_InterlockedExchangeAdd(&base->refCount08, -1) - 1) & 0x3FF) == 0) {
                base->DeleteThis();
            }
        }
    }

    ObjectRef_2ce4f0* ptr00;
};

struct SetEntry_2ce4f0
{
    RefPtr_2ce4f0    ref00;
    SetEntry_2ce4f0* next08;
};
static_assert(sizeof(SetEntry_2ce4f0) == 0x10, "SetEntry_2ce4f0 size");

struct RefSet_2ce4f0
{
    struct Iterator
    {
        // Set the current entry and the traversal limit.
        inline Iterator(SetEntry_2ce4f0* a_cur, SetEntry_2ce4f0* a_end) : cur00(a_cur), end08(a_end) {}

        // Advance past any unoccupied entries.
        inline Iterator& operator++()
        {
            do {
                ++cur00;
            } while (cur00 < end08 && cur00->next08 == nullptr);
            return *this;
        }

        // Compare iterator positions.
        inline bool operator!=(const Iterator& a_other) const { return cur00 != a_other.cur00; }

        SetEntry_2ce4f0* cur00;
        SetEntry_2ce4f0* end08;
    };

    // Locate the first occupied position.
    inline static SetEntry_2ce4f0* FirstUsed(SetEntry_2ce4f0* a_cur, SetEntry_2ce4f0* a_end)
    {
        bool found = false;
        while (!found && a_cur < a_end) {
            if (a_cur->next08 != nullptr) {
                found = true;
            } else {
                ++a_cur;
            }
        }
        return a_cur;
    }

    // Find the starting entry and retain the end pointer.
    inline Iterator Begin() const
    {
        Iterator it(nullptr, nullptr);
        SetEntry_2ce4f0* const table = entries20;
        if (table != nullptr) {
            it.cur00 = table;
            it.end08 = table + capacity04;
            it.cur00 = FirstUsed(it.cur00, it.end08);
        }
        return it;
    }

    // Return the position past the backing array.
    inline Iterator End() const
    {
        SetEntry_2ce4f0* const end = entries20 != nullptr ? entries20 + capacity04 : nullptr;
        return Iterator(end, end);
    }

    std::uint32_t    unk00;
    std::uint32_t    capacity04;
    std::uint8_t     unk08[0x18];
    SetEntry_2ce4f0* entries20;
};
static_assert(offsetof(RefSet_2ce4f0, entries20) == 0x20, "RefSet_2ce4f0 entries20 offset");

struct Cell_2ce4f0
{
    void Attach(ObjectRef_2ce4f0*, bool);  // callee at 0x2d6f80
};

struct World_2ce4f0
{
    Cell_2ce4f0* FindCell(int, int);  // callee at 0x1b4b50
};

struct Visitor_2ce4f0
{
    World_2ce4f0*** world;

    // Floor negative fractions before indexing cells of width 4096.
    static inline int CellIndex(float coordinate)
    {
        const float integral = static_cast<float>(static_cast<int>(coordinate));
        return static_cast<int>(coordinate - integral >= 0.0f ? integral : integral - 1.0f) >> 12;
    }

    // Attach to a loaded cell if the world has one at this position.
    inline void operator()(RefPtr_2ce4f0 ref) const
    {
        auto** holder = world;
        if (ref.ptr00) {
            const auto x = CellIndex(ref.ptr00->x);
            const auto y = CellIndex(ref.ptr00->y);
            if (auto* cell = (**holder)->FindCell(x, y)) {
                cell->Attach(ref.ptr00, false);
            }
        }
    }
};

std::uint32_t Function2ce4f0(const RefSet_2ce4f0* a_set, const Visitor_2ce4f0& a_visitor);
