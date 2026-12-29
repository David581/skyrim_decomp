// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; CrashLogger PDB names; community headers through the included headers).
// Code origin: the body follows the cited sibling; offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_5_o2.cpp:270
// Adapted bodies: NiSequence_f87780::Add, from the cited sibling (CC0-1.0)
// NiSequence_f87780: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class is NiSequence. NiTArrayfa3e90, NiPointer, NiRefObject: from the included header, labelled there
// SequenceObject_f87780, ObjectNameArray, ControllerArray, NiAlloc_eac790, Add, SetSize, SetAt, SetAtGrow, objectNames, controllers, names, a_*, unk*: GUESS(low) STANDIN; the array members as in NiTArrayfa3e90.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <string.h>

#include "gamebryo/nimain/NiTArrayfa3e90.h"

void* NiAlloc_eac790(std::size_t a_size);  // callee at 0xeac790

// What moves an object of the sequence. Only its count is used.
class SequenceObject_f87780 : public NiRefObject
{
};

// The names of the objects.
class ObjectNameArray
{
public:
    virtual ~ObjectNameArray();  // 00

    void SetSize(std::uint32_t a_size);  // callee at 0xf87ec0

    // Stores a_name at a_index and keeps the end of the array and the count of non-null names current.
    void SetAt(std::uint32_t a_index, char* a_name)
    {
        if (a_index >= size) {
            size = static_cast<std::uint16_t>(a_index + 1);
            if (a_name) {
                ++filledSize;
            }
        } else if (a_name) {
            if (!names[a_index]) {
                ++filledSize;
            }
        } else if (names[a_index]) {
            --filledSize;
        }
        names[a_index] = a_name;
    }

    // The same, after the storage has grown far enough to hold a_index.
    void SetAtGrow(std::uint32_t a_index, char* a_name)
    {
        if (a_index >= maxSize) {
            SetSize(a_index + growBy);
        }
        SetAt(a_index, a_name);
    }

    char**        names;       // 08
    std::uint16_t maxSize;     // 10
    std::uint16_t size;        // 12
    std::uint16_t filledSize;  // 14
    std::uint16_t growBy;      // 16
};
static_assert(sizeof(ObjectNameArray) == 0x18, "ObjectNameArray size");

// The objects themselves, each at the index of its name.
class ControllerArray : public NiTArrayfa3e90<SequenceObject_f87780>
{
public:
    // noinline: own body at 0xf87da0, compared in unmapped/support/NiTArrayfa3e90_f87da0.cpp; the image calls it out of line
    __declspec(noinline) void SetAt(std::uint32_t a_index, const NiPointer<SequenceObject_f87780>& a_element)
    {
        NiTArrayfa3e90<SequenceObject_f87780>::SetAt(a_index, a_element);
    }

    // The same, after the storage has grown far enough to hold a_index.
    void SetAtGrow(std::uint32_t a_index, const NiPointer<SequenceObject_f87780>& a_element)
    {
        if (a_index >= maxSize) {
            SetSize(a_index + growBy);  // callee at 0xf87fc0
        }
        SetAt(a_index, a_element);
    }
};

// Transform controllers and the names of the objects that they move. The merged NiSequence_f87640.h has no function to store in its arrays.
class NiSequence_f87780 : public NiRefObject
{
public:
    std::uint32_t Add(const char* a_name, SequenceObject_f87780* a_object);  // compared: 0xf87780

    char*           name;         // 10
    ObjectNameArray objectNames;  // 18
    ControllerArray controllers;  // 30
};
static_assert(offsetof(NiSequence_f87780, objectNames) == 0x18, "NiSequence::objectNames offset");
static_assert(offsetof(NiSequence_f87780, controllers) == 0x30, "NiSequence::controllers offset");
