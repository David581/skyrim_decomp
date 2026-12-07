// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner, guessed: the function uses `this` only as a cursor over a growable array, so the file's class name is not evidence of the owner.
// GRefCountNTSImpl, GRefCountNTSImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter, RunCursor, RunCursor::RemoveCurrent, RunArray, RunArray::RemoveAt, RunArray::Resize, Run, Run::~Run, RunStyle, held, items, count, capacity, array, index, at, wanted, unk*, refCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class GRefCountNTSImpl
{
public:
    void Release();

    std::uint8_t unk00[0x8];
    // 08
    std::int32_t refCount;
};

class RunStyle : public GRefCountNTSImpl
{
};

// Holder named after the unit's file only; nesting the compared type under it is a guess, and the
// function uses only the cursor.
class GFxEditTextCharacter
{
public:
    // One run: a held style between plain words.
    struct Run
    {
        ~Run()
        {
            if (held) {
                held->Release();
            }
        }

        std::uint8_t unk00[0x10];
        // 10
        RunStyle* held;
        std::uint64_t unk18;
    };
    static_assert(0x20 == sizeof(Run), "entry stride in the listing");

    struct RunArray
    {
        void Resize(std::size_t wanted);

        // Drops one run; the last one goes through a full resize.
        void RemoveAt(std::size_t at)
        {
            if (count == 1) {
                Resize(0);
            } else {
                items[at].~Run();
                std::memmove(items + at, items + at + 1, (count - at - 1) * sizeof(Run));
                --count;
            }
        }

        // 00
        Run* items;
        // 08
        std::size_t count;
        // 10
        std::size_t capacity;
    };

    // A position in a run array; a negative index points at nothing.
    struct RunCursor
    {
        void RemoveCurrent();

        // 00
        RunArray* array;
        // 08
        std::ptrdiff_t index;
    };
};
