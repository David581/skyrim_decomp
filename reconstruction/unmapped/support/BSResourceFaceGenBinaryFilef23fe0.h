// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0x427720 (unmapped/support/BSResourceFaceGenBinaryFile427720): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// BSResourceFaceGenBinaryFilef23fe0: CRASHLOGGER_PDB(59818@2026.10.24)
// Streamf23fe0, unk00, stream: GUESS(low) STANDIN
// Func10_1403C6D10: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once
#include <cstdint>

class Streamf23fe0
{
public:
    virtual ~Streamf23fe0() = default;
};

class BSResourceFaceGenBinaryFilef23fe0
{
public:
    void Func10_1403C6D10();  // compared: 0xf23fe0

    std::uint8_t unk00[0x48];
    Streamf23fe0* stream;
};

static_assert(sizeof(BSResourceFaceGenBinaryFilef23fe0) == 0x50, "BSResourceFaceGenBinaryFilef23fe0 size");
