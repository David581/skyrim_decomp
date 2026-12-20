// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSSaveLoadManager: EXE_RTTI
// BGSSaveLoadManager layout, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadNameList626d80, FixedStringArray, Clear, Free, data, capacity, size, names, unk000, unk14, Function581c10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    ~BSFixedString();

    const char* value;  // 00
};

// An engine array of pooled strings: heap block, then the element count.
class FixedStringArray
{
public:
    void Free();  // callee at 0xce0ed0

    void Clear()
    {
        BSFixedString* item = data;
        if (item) {
            const std::uint32_t count = size;
            if (count != 0) {
                std::size_t remaining = count;
                do {
                    item->~BSFixedString();
                    ++item;
                    --remaining;
                } while (remaining != 0);
            }
            Free();
            size = 0;
        }
    }

    BSFixedString* data;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(FixedStringArray) == 0x18, "FixedStringArray size");

// Reads a list of strings from the stream into the array.
void Function581c10(void* a_stream, FixedStringArray& a_array);

class BGSSaveLoadManager
{
public:
    void LoadNameList626d80(void* a_stream);

    std::uint8_t unk000[0x2C0];  // 000
    FixedStringArray names;      // 2C0
};
static_assert(offsetof(BGSSaveLoadManager, names) == 0x2C0, "BGSSaveLoadManager::names offset");
