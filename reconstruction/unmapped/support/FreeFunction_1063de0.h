// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; what is left out in this game follows the pinned image listing.
// Adapted bodies: Function1063de0 from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d90000_8_o2.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d90000_8_o2.cpp:27
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1063de0, CRC32SizeOf32, g_bumperHash33376c8, g_bumperName1a7fea0, a_out, a_value, a_seed: GUESS(low)
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    BSFixedString(const char* a_string);  // callee at 0xeb0f90
    ~BSFixedString();

    const char* _data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

// The name of the bumper of a character, and the hash of that name.
extern const char    g_bumperName1a7fea0[];
extern std::uint32_t g_bumperHash33376c8;

void CRC32SizeOf32(std::uint32_t* a_out, std::uint64_t a_value, std::uint32_t a_seed);  // callee at 0xce2240

void Function1063de0();  // compared: 0x1063de0
