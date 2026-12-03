// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0x427720 (unmapped/support/BSResourceFaceGenBinaryFile427720): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// BSResourceFaceGenBinaryFile10f10d0: CRASHLOGGER_PDB(59818@2026.10.24)
// Stream10f10d0, unk00, stream: GUESS(low) STANDIN
// Func10_1403C6D10: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once
#include <cstdint>

class Stream10f10d0
{
public:
    virtual ~Stream10f10d0() = default;
};

class BSResourceFaceGenBinaryFile10f10d0
{
public:
    void Func10_1403C6D10();  // compared: 0x10f10d0

    std::uint8_t unk00[0x20];
    Stream10f10d0* stream;
};

static_assert(sizeof(BSResourceFaceGenBinaryFile10f10d0) == 0x28, "BSResourceFaceGenBinaryFile10f10d0 size");
