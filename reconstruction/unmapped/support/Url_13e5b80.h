// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Url: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); bnet::Url
// Url::operator=: CRASHLOGGER_PDB(59818@2026.10.24); bnet::Url::operator=
// Assign, begin, end, cap, length, buffer, unkFC0, unkFC1, CStr: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Url {
    void Assign(const char* src, std::size_t len);

    // A string with no heap block (cap equal to begin) keeps its text in buffer.
    const char* CStr() const
    {
        return (cap != begin) ? begin : buffer;
    }

    // Clears this URL, copies the text of rhs into it, and copies the trailing flag bytes.
    Url& operator=(const Url& rhs);  // compared: 0x13e5b80

    char*        begin;
    char*        end;
    char*        cap;
    std::size_t  length;
    char         buffer[0xFA0];
    std::uint8_t unkFC0;
    std::uint8_t unkFC1;
};
static_assert(offsetof(Url, end) == 0x08, "end sits at 0x08");
static_assert(offsetof(Url, cap) == 0x10, "cap sits at 0x10");
static_assert(offsetof(Url, length) == 0x18, "length sits at 0x18");
static_assert(offsetof(Url, buffer) == 0x20, "buffer sits at 0x20");
static_assert(offsetof(Url, unkFC0) == 0xFC0, "unkFC0 sits at 0xFC0");
static_assert(offsetof(Url, unkFC1) == 0xFC1, "unkFC1 sits at 0xFC1");
