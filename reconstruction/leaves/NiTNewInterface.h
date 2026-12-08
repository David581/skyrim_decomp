// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through MemoryManager.h, community headers and sibling symbol-file names).
// Code origin: original reconstruction. Adapted bodies: none.
// NiTNewInterface, NiPointer: CRASHLOGGER_PDB(59818@2026.10.24); the game's type list holds arrays of NiPointer<T> allocated through NiTNewInterface<NiPointer<T>>
// NewArray, m_pObject: GUESS(low); the member function's name and the pointer member's name are not known
// Pointee3fb810, Pointeeee97c0, Pointeeee9880, Pointeeeeca10, Pointeef13310, Pointeef53810, Pointeef87cd0, Pointeefb4ef0, Pointeefb4fb0, Pointee1084df0, Pointee1536790: GUESS(low); placeholder pointee per array function, the pointed-to class is not identified
// PointerEntry1084df0, pointer, unk08: GUESS(low); a 16-byte element holding a smart pointer and one 32-bit value
// operator new[]: GUESS(low); the target inlines the game heap's allocation into every array function, so a class-level array allocator is in scope; where it is declared is not known
#pragma once
#include <cstddef>
#include <cstdint>
#include "../bscore/MemoryManager.h"

class Pointee3fb810;
class Pointeeee97c0;
class Pointeeee9880;
class Pointeeeeca10;
class Pointeef13310;
class Pointeef53810;
class Pointeef87cd0;
class Pointeefb4ef0;
class Pointeefb4fb0;
class Pointee1084df0;
class Pointee1536790;

// Reference-counting pointer: construction clears it, destruction releases the reference.
template <class T>
class NiPointer
{
public:
    NiPointer();
    ~NiPointer();

    // Pointer arrays come from the game heap.
    static void* operator new[](std::size_t bytes)
    {
        return MemoryManager::Instance().Allocate(bytes, 0, false);
    }

private:
    T* m_pObject;
};

// A smart pointer paired with a 32-bit value; construction clears both.
struct PointerEntry1084df0
{
    PointerEntry1084df0();
    ~PointerEntry1084df0();

    // Entry arrays come from the game heap.
    static void* operator new[](std::size_t bytes)
    {
        return MemoryManager::Instance().Allocate(bytes, 0, false);
    }

    NiPointer<Pointee1084df0> pointer;
    std::uint32_t unk08;
};

// Allocation policy of a Gamebryo array: elements are created with new[].
template <class T>
class NiTNewInterface
{
public:
    static T* NewArray(unsigned int count);
};

template <class T>
T* NiTNewInterface<T>::NewArray(unsigned int count)
{
    return new T[count];
}

static_assert(sizeof(NiPointer<Pointee3fb810>) == 0x8, "pointer element size differs from the target's array stride");
static_assert(sizeof(PointerEntry1084df0) == 0x10, "entry element size differs from the target's array stride");
