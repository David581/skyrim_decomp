// Source exposure: mixed (the image's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the arrays are declared as in the merged skyrim_shared/forms/TESImagespaceManager_14ed370.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// NiTPrimitiveArray, BSAnimNoteListener, BSAnimNoteListener::BSAnimReceiverType: EXE_RTTI
// NiTArray, NiTArray::a_maxSize, NiTArray::a_growBy, NiTArray::capacity, NiTArray::size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NewBlock, a_bytes, data, freeIdx, growthSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Listens to the notes of animations. Only the element type of the array is named here.
class BSAnimNoteListener
{
public:
    struct BSAnimReceiverType;
};

void* NewBlock(std::size_t a_bytes);  // not called for the empty array built here

// An array that counts its places, those in use and those that hold something.
template <class T>
class NiTArray
{
public:
    NiTArray(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1) :
        capacity(static_cast<std::uint16_t>(a_maxSize)),
        freeIdx(0),
        size(0),
        growthSize(static_cast<std::uint16_t>(a_growBy))
    {
        if (capacity > 0) {
            data = static_cast<T*>(NewBlock(sizeof(T) * capacity));
        } else {
            data = nullptr;
        }
    }

    virtual ~NiTArray();  // 00

    T*            data;        // 08
    std::uint16_t capacity;    // 10
    std::uint16_t freeIdx;     // 12
    std::uint16_t size;        // 14
    std::uint16_t growthSize;  // 16
};

// The same array for plain values.
template <class T>
class NiTPrimitiveArray : public NiTArray<T>
{
public:
    NiTPrimitiveArray();  // compared: 0xf6a250
    ~NiTPrimitiveArray() override;  // 00
};
static_assert(sizeof(NiTPrimitiveArray<BSAnimNoteListener::BSAnimReceiverType*>) == 0x18, "NiTPrimitiveArray size");
