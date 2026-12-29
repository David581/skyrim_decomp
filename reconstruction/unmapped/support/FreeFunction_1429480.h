// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included list header).
// Code origin: original reconstruction from the pinned image listing; the list type comes from a shared header.
// SPDX-License-Identifier: CC0-1.0
// bnet::impl::FixedVector: declared and labelled in the included list header
// Function1429480, Function1426420, ConfigNode, ListAllocator_1429480, NumberList_1429480, ConfigDocument_1429480, ConfigSource_1429480, ReadResult_1429480, ToReadResult_1429480, MoveAssign_1429480: STANDIN GUESS(low)
// allocate, deallocate, value_type, member, enumerator, parameter and local names: GUESS(low)
#pragma once

#include <cstddef>
#include <new>
#include <utility>

#include "Allocator3356368.h"
#include "FixedVector_1404890.h"

struct ConfigNode;

// Gives a standard container its memory from the global hook.
template <class T>
struct ListAllocator_1429480 {
    using value_type = T;

    T* allocate(std::size_t a_count) { return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T))); }

    void deallocate(T* a_memory, std::size_t)
    {
        if (a_memory && g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_memory);
        }
    }
};

// The hook is shared, so memory from one allocator can go back through any other.
template <class T>
bool operator==(const ListAllocator_1429480<T>&, const ListAllocator_1429480<T>&)
{
    return true;
}

template <class T>
bool operator!=(const ListAllocator_1429480<T>&, const ListAllocator_1429480<T>&)
{
    return false;
}

using NumberList_1429480 = bnet::impl::FixedVector<double, 8, 1, 1, ListAllocator_1429480<double>>;

struct ConfigDocument_1429480 {
    const ConfigNode* root;  // 00
};

struct ConfigSource_1429480 {
    ConfigDocument_1429480* document;  // 00
};

enum class ReadResult_1429480 : int {
    kOk = 0,
    kGeneral = 1,
    kKind2 = 2,
    kKind3 = 3,
    kKind4 = 4,
    kKind5 = 5,
    kKind6 = 6,
    kOther = 8
};

inline ReadResult_1429480 ToReadResult_1429480(int a_code)
{
    if (a_code == 0) {
        return ReadResult_1429480::kOk;
    }
    if (a_code <= 14) {
        return ReadResult_1429480::kGeneral;
    }
    if ((a_code >= 20 && a_code <= 28) || a_code == 32) {
        return ReadResult_1429480::kKind6;
    }
    switch (a_code) {
    case 30:
        return ReadResult_1429480::kKind2;
    case 31:
        return ReadResult_1429480::kKind4;
    case 33:
        return ReadResult_1429480::kKind3;
    case 34:
        return ReadResult_1429480::kKind5;
    default:
        return ReadResult_1429480::kOther;
    }
}

// Moves the numbers of a_from into a_to.
inline void MoveAssign_1429480(NumberList_1429480& a_to, NumberList_1429480& a_from)
{
    a_to.clear();
    if (a_from.heap.empty()) {
        for (std::size_t i = 0; i < a_from.count; ++i) {
            ::new (static_cast<void*>(&a_to.local()[i])) double(std::move(a_from.local()[i]));
        }
        a_to.count = a_from.count;
    } else {
        a_to.heap = std::move(a_from.heap);
        a_to.count = a_from.count;
    }
}

int Function1426420(const ConfigNode* a_root, const char* a_path, NumberList_1429480& a_out);  // callee at 0x1426420

ReadResult_1429480 Function1429480(const ConfigSource_1429480* a_source, const char* a_path, NumberList_1429480* a_out);  // compared: 0x1429480
