// Source exposure: mixed (the executable's run-time type information; the pinned image listing; Fallout 4 symbol file size hint; through hkMemoryAllocator_aaa830.h, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkThreadMemory_10e1320: EXE_RTTI; the class is hkThreadMemory
// sizeof(hkThreadMemory_10e1320): SYMBOLS(fo4-pdb)
// hkThreadMemory_10e1320::GetAllocatedSize: CRASHLOGGER_PDB(59818@2026.10.24); the name of the slot in the base class
// GetRow, m_memory, unk10, m_rowToSize, m_smallSizeToRow, unk195, m_largeSizeToRow, kMaxPooledSize, kMaxSmallSize, a_obj, a_numBytes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkMemoryAllocator_aaa830.h"

// The merged hkThreadMemory views have neither the allocator base with all its slots nor the size tables.
class hkThreadMemory_10e1320 : public hkMemoryAllocator
{
public:
    static constexpr int kMaxPooledSize = 0x2000;
    static constexpr int kMaxSmallSize = 0x280;

    int GetAllocatedSize(const void* a_obj, int a_numBytes) override;  // 09, compared: 0x10e1320

    // The row of blocks that serves a pooled size: one table for each 16 bytes, one for each kilobyte.
    int GetRow(int a_numBytes) const
    {
        if (a_numBytes <= kMaxSmallSize) {
            return m_smallSizeToRow[(a_numBytes + 15) >> 4];
        }
        return m_largeSizeToRow[(a_numBytes - 1) >> 10];
    }

    hkMemoryAllocator* m_memory;              // 008, the allocator behind the pools
    std::uint8_t       unk10[0x118];          // 010
    std::int32_t       m_rowToSize[17];       // 128
    std::int8_t        m_smallSizeToRow[41];  // 16C
    std::uint8_t       unk195[3];             // 195
    std::int32_t       m_largeSizeToRow[8];   // 198
};
static_assert(offsetof(hkThreadMemory_10e1320, m_rowToSize) == 0x128, "the block sizes read last");
static_assert(offsetof(hkThreadMemory_10e1320, m_smallSizeToRow) == 0x16C, "the table for small sizes");
static_assert(offsetof(hkThreadMemory_10e1320, m_largeSizeToRow) == 0x198, "the table for large sizes");
static_assert(sizeof(hkThreadMemory_10e1320) == 0x1B8, "the size the deleting destructor passes to the delete");
