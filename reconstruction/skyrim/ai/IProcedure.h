// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations and sibling symbol-file names through the included header).
// Code origin: original; the slot count is the length of the class's vftable in the image, the allocation path follows reconstruction/bscore/IOManager.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IProcedure: EXE_RTTI STANDIN
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot30, a_size: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"
#include <cstddef>
#include <cstdint>

// The interface of package procedures. Its vftable has 31 slots (0 to 30). Slot 17 is the one the
// procedures' matched Slot17 functions override; the others are declared only to give it its place.
// guess: they are declared without `= 0`, although several are pure in the image, because the
// overriding classes are not modelled yet.
class IProcedure
{
public:
    // Procedures come from the general heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    virtual ~IProcedure();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual std::uint32_t Slot17() const;  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot30();  // 30
};
static_assert(sizeof(IProcedure) == 0x8, "IProcedure size");
