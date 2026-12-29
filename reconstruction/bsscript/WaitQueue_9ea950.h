// Source exposure: mixed (the pinned image listing; community declarations; names from the 2013 linker map; sibling symbol-file names; similar sibling bodies named below; bscore/BSStorage.h and bsscript/SkyrimVMGlobals.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names of CommonLibSSE-NG where the labels say so.
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_0_o2.cpp:327 resembles ConstIterator::operator* (CC0-1.0); nothing was adapted from it
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140250000_5_f4_mbstarrayheap-bstarray.cpp:179 resembles ConstIterator::operator++ (CC0-1.0); nothing was adapted from it
// BSStorage, BSStorageDefs, ErrorCode, kNone, WriteValue: from bscore/BSStorage.h, labelled there
// g_waitOffsetWarning: from bsscript/SkyrimVMGlobals.h, labelled there
// WaitCall, timeToSendEvent, stackID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Begin, End: SYMBOLS(tesv-2013-map)
// WaitQueue, WriteSave, WaitSave, WaitLog, Slot00, Slot01, Slot02, Log, FormatWarning, VisitResult, Stop, Continue, ConstIterator, current, entries, size, ok, storage, clock, maxOffset, log, offset, warning, a_call, a_save, a_text, a_severity, a_buffer, a_size, a_format, a_current, a_other, unknown08: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bscore/BSStorage.h"
#include "bsscript/SkyrimVMGlobals.h"

struct WaitCall
{
    std::uint32_t timeToSendEvent;  // 00
    std::uint32_t stackID;          // 04
    std::uint8_t unknown08[8];         // 08
};

class WaitLog
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Log(const char* a_text, int a_severity) = 0;  // 03
};

enum class VisitResult : unsigned int { Stop, Continue };

int FormatWarning(char* a_buffer, std::size_t a_size, const char* a_format, ...);

struct WaitSave
{
    // Writes one wait call as its offset from the clock and its stack id; a failed write ends the walk.
    VisitResult operator()(const WaitCall& a_call)
    {
        if (ok) {
            std::int32_t offset = static_cast<std::int32_t>(a_call.timeToSendEvent - clock);
            if (maxOffset && static_cast<std::uint32_t>(std::abs(offset)) > maxOffset) {
                char warning[1024];
                FormatWarning(warning, sizeof(warning), g_waitOffsetWarning, a_call.stackID, a_call.timeToSendEvent, clock, offset);
                log->Log(warning, 1);
                offset = 1000;
            }
            ok = storage->WriteValue(offset) == BSStorageDefs::ErrorCode::kNone;
            ok = ok && storage->WriteValue(a_call.stackID) == BSStorageDefs::ErrorCode::kNone;
        }
        return ok ? VisitResult::Continue : VisitResult::Stop;
    }

    bool ok;                  // 00
    BSStorage* storage;       // 08
    std::uint32_t clock;       // 10
    std::uint32_t maxOffset;   // 14
    WaitLog* log;              // 18
};

class WaitQueue
{
public:
    VisitResult WriteSave(WaitSave& a_save) const;  // compared: 0x9ea950

private:
    class ConstIterator
    {
    public:
        explicit ConstIterator(const WaitCall* a_current) : current(a_current) {}

        // The entry it stands on.
        const WaitCall& operator*() const { return *current; }
        // Goes on to the next entry.
        ConstIterator& operator++()
        {
            ++current;
            return *this;
        }
        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }

    private:
        const WaitCall* current;  // 00
    };

    // Stands on the first entry.
    ConstIterator Begin() const { return ConstIterator(size != 0 ? entries : nullptr); }
    // Stands behind the last entry.
    ConstIterator End() const { return ConstIterator(size != 0 ? entries + size : nullptr); }

    WaitCall* entries;     // 00
    std::uint8_t unknown08[8];  // 08
    std::uint32_t size;     // 10
};
