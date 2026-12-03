// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess: EXE_RTTI
// equippedForms, equippedObjects, EquippedObject, EquippedObject::object, EquippedObject::objectData, TESForm, Hand, kLeft, kRight, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::Function6eb430, EquippedObjectArray, EquippedObjectAllocator, data, capacity, pad0C, size, pad14, Deallocate, QData, Clear, pad000, pad0B8: GUESS(low)
#pragma once

#include <cstdint>

class TESForm;

struct EquippedObject
{
    TESForm* object;      // 00
    void*    objectData;  // 08
};

// Heap storage of the array; Deallocate frees the buffer.
struct EquippedObjectAllocator
{
    void            Deallocate();
    EquippedObject* QData() const { return data; }

    EquippedObject* data;      // 00
    std::uint32_t   capacity;  // 08
    std::uint32_t   pad0C;     // 0C
};

struct EquippedObjectArray : public EquippedObjectAllocator
{
    void Clear()
    {
        if (QData()) {
            Deallocate();
            size = 0;
        }
    }

    std::uint32_t size;   // 10
    std::uint32_t pad14;  // 14
};

struct Hand
{
    enum
    {
        kLeft,
        kRight,

        kTotal
    };
};

class ActorProcess
{
public:
    // Drops the equipped-form list and both hands' equipped objects.
    void Function6eb430();  // compared: 0x6eb430

    std::uint8_t        pad000[0xA0];                    // 000
    EquippedObjectArray equippedForms;                   // 0A0
    std::uint8_t        pad0B8[0x38];                    // 0B8
    TESForm*            equippedObjects[Hand::kTotal];  // 0F0
};
