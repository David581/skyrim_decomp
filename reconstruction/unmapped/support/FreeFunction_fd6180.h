// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the included headers, labelled there).
// Code origin: written from the pinned image listing; the read lock follows REntryCache in bssystem/EntryDBBase_20bd20.h.
// SPDX-License-Identifier: CC0-1.0
// Functionfd6180: GUESS(low); named in the merged bsmain/FreeFunction_654610.h
// TextureDBfd6180: STANDIN EXE_RTTI; the texture database, an EntryDB with the traits of BSTextureDB
// TextureEntryfd6180, TextureCachefd6180, IsSettled, LockForRead, UnlockForRead, ReleaseSettled, ReleaseEntry24dc20, FindDatabaseece880, Slot01, Functionfd83c0, kReaderMask, kStateMask, kStateLoaded, kStateFailed, state, table, tableSize, lock, cache, g_textureDB31a4fb0, g_tombstone20b6390, g_forwarder3327890, t_unk9e5, kTextureContextfd6180, a_id, a_database, a_all, unkNN: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryContextScope.h"
#include "../../bsresource/ResourceIDTable_fd8670.h"
#include "FreeFunction_ee5520.h"

// A texture of the database. The top bits of state tell how far it is loaded, the others count its users.
struct TextureEntryfd6180
{
    static constexpr std::uint32_t kStateMask = 0x70000000;
    static constexpr std::uint32_t kStateLoaded = 0x30000000;
    static constexpr std::uint32_t kStateFailed = 0x40000000;

    // Tells whether nothing is being done to the entry: it is loaded, or loading it failed.
    bool IsSettled() const
    {
        const std::uint32_t current = state & kStateMask;
        return current == kStateLoaded || current == kStateFailed;
    }

    std::uint32_t unk00[3];  // 00
    // volatile: other threads change it; the compared code reads the table again after it has read the state
    volatile long state;  // 0C
};

void ReleaseEntry24dc20(TextureEntryfd6180* a_entry);  // callee at 0x24dc20

extern TextureEntryfd6180 g_tombstone20b6390;  // data at 0x20b6390; stands in the slot of an entry that was removed

// The hash table of the entries.
struct TextureCachefd6180
{
    static constexpr long kReaderMask = 0x7FFFFFFF;

    // Joins the readers once no writer is in the table.
    void LockForRead()
    {
        long current = lock;
        long expected;
        do {
            expected = current & kReaderMask;
            current = _InterlockedCompareExchange(&lock, expected + 1, expected);  // the lock word is shared between threads
        } while (current != expected);
    }

    void UnlockForRead()
    {
        _InterlockedDecrement(&lock);  // the lock word is shared between threads
        _mm_mfence();                  // other threads see the release
    }

    // Takes and gives back one use of each settled entry, which lets go of those that nobody uses.
    void ReleaseSettled()
    {
        LockForRead();
        for (std::uint32_t i = 0; i < tableSize; ++i) {
            if (table[i] && table[i] != &g_tombstone20b6390 && table[i]->IsSettled()) {
                TextureEntryfd6180* const entry = table[i];
                _InterlockedIncrement(&entry->state);  // the count is shared between threads
                ReleaseEntry24dc20(entry);
            }
        }
        UnlockForRead();
    }

    TextureEntryfd6180** table;      // 00
    std::uint32_t        tableSize;  // 08
    std::uint32_t        unk0C[4];   // 0C
    long                 lock;       // 1C; the number of readers, or the sign bit for a writer
};
static_assert(offsetof(TextureCachefd6180, lock) == 0x1C, "TextureCachefd6180::lock offset");

class TextureDBfd6180
{
public:
    virtual ~TextureDBfd6180();  // 00
    virtual void Slot01();       // 01

    void Functionfd83c0(bool a_all);  // callee at 0xfd83c0

    std::uint8_t       unk008[0x108];  // 008
    TextureCachefd6180 cache;          // 110
};
static_assert(offsetof(TextureDBfd6180, cache) == 0x110, "TextureDBfd6180::cache offset");

// Takes the database with this id out of the registry.
bool FindDatabaseece880(std::uint32_t a_id, TextureDBfd6180** a_database);  // callee at 0xece880

extern TextureDBfd6180*  g_textureDB31a4fb0;   // data at 0x31a4fb0
extern ITextureDB*       g_forwarder3327890;   // data at 0x3327890
extern thread_local bool t_unk9e5;             // thread local

constexpr std::uint32_t kTextureContextfd6180 = 0xE;

void Functionfd6180();  // compared: 0xfd6180
