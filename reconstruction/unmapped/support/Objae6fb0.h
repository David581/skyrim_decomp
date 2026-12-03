// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objae6fb0, Functionae6fb0, Queryae6fb0, result: GUESS(low) STANDIN; original owner is unknown
// Functionae6fb0 return type: CRASHLOGGER_PDB(59818@2026.10.24); the prototype returns unsigned long long
#pragma once
#include <cstdint>

// A query built on the stack; its constructor fills in the result.
class Queryae6fb0
{
public:
    explicit Queryae6fb0(void* a_filter);

    std::uint64_t result;          // 00
    std::uint8_t  unk08[0x88];       // 08
};

class Objae6fb0
{
public:
    static std::uint64_t Functionae6fb0();
};
