// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community and sibling declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the end-of-data rule is the one of the merged 0xcba5e0 (bshavok/Globals_cba5e0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryStreamReader_cba670, hkStreamReader_cba670: EXE_RTTI; hkMemoryStreamReader and its base, partial views, the address suffix is added here
// hkMemoryStreamReader_cba670::sub_140BDE5D0: CRASHLOGGER_PDB(59818@2026.10.24)
// IsOk, Slot04, Slot06, Slot07, Slot08, Slot09, Seek, SeekWhence, kSet, kCurrent, kEnd, data, position, size, a_count, a_offset, a_whence, remaining, skipped: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkBool.h"
#include "bshavok/hkReferencedObject.h"

// The merged hkStreamReader declares only its destructor.
class hkStreamReader_cba670 : public hkReferencedObject
{
public:
    enum SeekWhence : std::int32_t
    {
        kSet = 0,
        kCurrent = 1,
        kEnd = 2,
    };

    virtual hkBool       IsOk() const;                                            // 03
    virtual void         Slot04();                                                // 04
    virtual std::int32_t sub_140BDE5D0(std::int32_t a_count);                     // 05
    virtual void         Slot06();                                                // 06
    virtual void         Slot07();                                                // 07
    virtual void         Slot08();                                                // 08
    virtual void         Slot09();                                                // 09
    virtual std::int32_t Seek(std::int32_t a_offset, SeekWhence a_whence);  // 0A
};

// The merged view of hkMemoryStreamReader has the read function only and no named members.
class hkMemoryStreamReader_cba670 : public hkStreamReader_cba670
{
public:
    std::int32_t sub_140BDE5D0(std::int32_t a_count) override;                     // compared: 0xcba670

    const std::uint8_t* data;      // 10
    std::int32_t        position;  // 18
    std::int32_t        size;      // 1C
};
static_assert(offsetof(hkMemoryStreamReader_cba670, position) == 0x18, "position offset");
static_assert(offsetof(hkMemoryStreamReader_cba670, size) == 0x1C, "size offset");
