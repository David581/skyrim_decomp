// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below).
// Code origin: original, from the pinned image listing.
// BSFaceGenMorphDataHair, ~BSFaceGenMorphDataHair: CRASHLOGGER_PDB(59818@2026.10.24)
// s_instanceCount: GUESS(low)
// unk08, unk10, unk18: GUESS(low)
#pragma once

#include <cstdint>

class BSFaceGenMorphDataHair
{
public:
    virtual ~BSFaceGenMorphDataHair();  // 00

    // Not touched by the destructor; unknown fields named by their offsets.
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18

    // Instance counter shared between threads; updated with interlocked intrinsics.
    static long s_instanceCount;
};
static_assert(sizeof(BSFaceGenMorphDataHair) == 0x20, "BSFaceGenMorphDataHair size");
