// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// GFxMovieRoot: CRASHLOGGER_PDB(59818@2026.10.24)
// Functiond4b150, CallWithPtr58, ptr58: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieRoot
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    void*         ptr58;  // 58

    bool Functiond4b150(const char* a_name, void* a_value, void* a_text, std::uint32_t a_flags);

    bool CallWithPtr58(void* a_obj, const char* a_name, void* a_value, void* a_text, std::uint32_t a_flags);
};
static_assert(offsetof(GFxMovieRoot, ptr58) == 0x58, "GFxMovieRoot::ptr58 offset");
