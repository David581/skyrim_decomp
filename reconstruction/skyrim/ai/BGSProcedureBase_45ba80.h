// Source exposure: mixed (sibling Fallout 4 source, community declarations through the included headers, merged units and the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureBase, IProcedure: EXE_RTTI STANDIN
// ParameterArray, BGSPackageFlagOverrides, Load, GetParameterCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LoadDeprecated, parameters, flags, flagOverrides, preferredSpeed, setFlags, clearFlags, setInterruptOverrides, clearInterruptOverrides: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); there Load_DEPRECATED, Parameters, uiFlags, pFlagOverrides, cPreferredSpeed, uiSetFlags, uiClearFlags, sSetInterruptFlags and sClearInterruptFlags
// entries, resolved, Data, DeprecatedData, Swap: GUESS(low)
// Slot01, Slot02, Slot03, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, a_file, a_count, a_size: GUESS(low)
#pragma once

#include "bscore/MemoryContextScope.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/TESFileNumbers.h"
#include "unmapped/support/FreeFunction_45c280.h"

#include <cstddef>
#include <cstdint>

// The package flags a procedure overrides, as stored in its package template.
class BGSPackageFlagOverrides
{
public:
    // The record as stored; each number is turned around for files of the other byte order.
    struct Data
    {
        // Turns the bytes of each number around.
        void Swap()
        {
            ByteOrder::Swap(setFlags);
            ByteOrder::Swap(clearFlags);
            ByteOrder::Swap(setInterruptOverrides);
            ByteOrder::Swap(clearInterruptOverrides);
        }

        std::uint32_t setFlags;                 // 00
        std::uint32_t clearFlags;               // 04
        std::uint16_t setInterruptOverrides;    // 08
        std::uint16_t clearInterruptOverrides;  // 0A
        std::uint8_t preferredSpeed;            // 0C
    };

    // The older record has no preferred speed.
    struct DeprecatedData
    {
        // Turns the bytes of each number around.
        void Swap()
        {
            ByteOrder::Swap(setFlags);
            ByteOrder::Swap(clearFlags);
            ByteOrder::Swap(setInterruptOverrides);
            ByteOrder::Swap(clearInterruptOverrides);
        }

        std::uint32_t setFlags;                 // 00
        std::uint32_t clearFlags;               // 04
        std::uint16_t setInterruptOverrides;    // 08
        std::uint16_t clearInterruptOverrides;  // 0A
    };

    // Overrides come from the general heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Frees what operator new gave out.
    static void operator delete(void* a_ptr)
    {
        MemoryManager::Instance().Deallocate(a_ptr, false);
    }

    // Starts with nothing overridden.
    BGSPackageFlagOverrides() :
        setFlags(0), clearFlags(0), setInterruptOverrides(0), clearInterruptOverrides(0), preferredSpeed(0)
    {
    }

    void Load(TESFile& a_file);
    void LoadDeprecated(TESFile& a_file);

    std::uint32_t setFlags;                 // 00
    std::uint32_t clearFlags;               // 04
    std::uint16_t setInterruptOverrides;    // 08
    std::uint16_t clearInterruptOverrides;  // 0A
    std::uint8_t preferredSpeed;            // 0C
};
static_assert(sizeof(BGSPackageFlagOverrides) == 0x10, "BGSPackageFlagOverrides size");

// The interface of package procedures; only the slots up to the parameter count are declared.
class IProcedure
{
public:
    virtual ~IProcedure();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Load(TESFile* a_file);  // 04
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
    virtual std::uint32_t GetParameterCount() const;  // 17
};

// Partial view of the base of the package procedures.
class BGSProcedureBase : public IProcedure
{
public:
    // The package data a procedure takes as its parameters.
    class ParameterArray
    {
    public:
        void Load(TESFile& a_file, std::uint32_t a_count);

        BSTArrayHeap entries;  // 00
        bool resolved;         // 18
    };

    void Load(TESFile* a_file) override;  // 04

    ParameterArray parameters;               // 08
    std::uint32_t flags;                     // 28
    BGSPackageFlagOverrides* flagOverrides;  // 30
};
static_assert(sizeof(BGSProcedureBase) == 0x38, "BGSProcedureBase size");
