// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objae5e00, Functionae5e00, Queryae5e00, result: GUESS(low) STANDIN; original owner is unknown
// Functionae5e00 return type: CRASHLOGGER_PDB(59818@2026.10.24); the prototype returns unsigned long long
#pragma once
#include <cstdint>

// A query built on the stack; its constructor fills in the result.
class Queryae5e00
{
public:
    explicit Queryae5e00(void* a_filter);

    std::uint64_t result;          // 00
    std::uint8_t  unk08[0x58];       // 08
};

class Objae5e00
{
public:
    static std::uint64_t Functionae5e00();
};
