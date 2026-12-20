// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESIdleForm, NiFormArray: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// TESIdleForm::RemoveChildAtIndex, TESIdleForm::childIdles, TESIdleForm::parentIdle: CRASHLOGGER_PDB(59818@2026.10.24)
// TESIdleForm::previousIdle, NiFormArray::data, NiFormArray::sparseCount, NiFormArray::actualCount: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFormArray::GetAt, NiFormArray::RemoveAt, NiFormArray::Compact, TESIdleForm::GetChild: GUESS(low)
// unknown00, unknown10, unknown1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESIdleForm;

class NiFormArray
{
public:
    TESIdleForm* GetAt(std::uint32_t a_index) const;  // external
    void         Compact();                           // external

    void RemoveAt(std::uint32_t a_index)
    {
        if (a_index < sparseCount) {
            TESIdleForm* item = data[a_index];
            data[a_index] = nullptr;
            if (item) {
                --actualCount;
            }
            if (a_index == sparseCount - 1) {
                --sparseCount;
            }
        }
    }

    std::uint8_t  unknown00[0x08];  // 00
    TESIdleForm** data;             // 08
    std::uint32_t unknown10;        // 10
    std::uint32_t sparseCount;      // 14
    std::uint32_t actualCount;      // 18
    std::uint32_t unknown1C;        // 1C
};
static_assert(offsetof(NiFormArray, data) == 0x08, "NiFormArray::data offset");
static_assert(offsetof(NiFormArray, sparseCount) == 0x14, "NiFormArray::sparseCount offset");
static_assert(offsetof(NiFormArray, actualCount) == 0x18, "NiFormArray::actualCount offset");
static_assert(sizeof(NiFormArray) == 0x20, "NiFormArray size");

class TESIdleForm
{
public:
    TESIdleForm* GetChild(std::uint32_t a_index) const
    {
        TESIdleForm* result = nullptr;
        if (childIdles) {
            result = childIdles->GetAt(a_index);
        }
        return result;
    }

    void RemoveChildAtIndex(std::uint32_t a_index);  // compared: 0x3b7e00

    std::uint8_t unknown00[0x30];  // 00
    NiFormArray* childIdles;       // 30
    TESIdleForm* parentIdle;       // 38
    TESIdleForm* previousIdle;     // 40
};
static_assert(offsetof(TESIdleForm, childIdles) == 0x30, "TESIdleForm::childIdles offset");
static_assert(offsetof(TESIdleForm, previousIdle) == 0x40, "TESIdleForm::previousIdle offset");
