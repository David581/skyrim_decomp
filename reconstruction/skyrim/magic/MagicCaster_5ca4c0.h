// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MagicCaster, Function5ca4c0, CallRecord, Function5cede0, owner, reserved, codeLow, codeHigh, kind: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CallRecord
{
    void*         owner;     // 00
    std::uint64_t reserved;  // 08
    std::uint8_t  codeLow;   // 10
    std::uint8_t  codeHigh;  // 11
    std::uint8_t  kind : 3;  // 12, low three bits; the upper five are not set here
};
static_assert(offsetof(CallRecord, codeHigh) == 0x11, "CallRecord code offset");

class MagicCaster
{
public:
    static std::uintptr_t Function5cede0(CallRecord* a_record);                          // callee
    static std::uintptr_t Function5ca4c0(void* a_owner, void* a_unused, bool a_flag);
};
