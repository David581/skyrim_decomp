// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatMagicCasterRestore: EXE_RTTI
// Function835370, Function8f1700, Function84a5b0, Target835370, Source835370, Inner835370, Sink835370, Pair835370, gFloat324430c, gKey3254a10, unk00, unk10, unk18, unk48, unkC4, first, second, a_source, a_key, a_pair, a_handle, a_inner: GUESS(low)
// Middle835370, Key835370: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>

struct Inner835370
{
    std::uint8_t  unk00[0xC4];  // 00
    std::uint32_t unkC4;        // C4
};

struct Middle835370
{
    std::uint8_t unk00[0x10];  // 00
    Inner835370* unk10;        // 10
};

struct Source835370
{
    std::uint8_t  unk00[0x48];  // 00
    Middle835370* unk48;        // 48
};

struct Pair835370
{
    float first;   // 00
    float second;  // 04
};

struct Key835370
{
    std::uint64_t unk00;
};

class Sink835370
{
public:
    void Function84a5b0(const Key835370* a_key, const Pair835370* a_pair);
};

extern float    gFloat324430c;
extern Key835370 gKey3254a10;

float Function8f1700(std::uint32_t a_handle);

class CombatMagicCasterRestore
{
public:
    // Hands the sink a pair of the fixed number and the value computed from the source.
    void Function835370(Source835370* a_source);

    std::uint8_t unk00[0x18];  // 00
    Sink835370*  unk18;        // 18
};
