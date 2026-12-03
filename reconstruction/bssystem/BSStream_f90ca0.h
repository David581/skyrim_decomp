// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiInterpScalar, NiInterpScalar::Linear: CRASHLOGGER_PDB(59818@2026.10.24)
// BSStream, Functionf90ca0: GUESS(low)
// BSStreamSample, unk00, value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiInterpScalar
{
public:
    static float Linear(float a_t, float a_begin, float a_end);
};

struct BSStreamSample
{
    std::uint32_t unk00;  // 00
    float         value;  // 04
};
static_assert(offsetof(BSStreamSample, value) == 0x4, "BSStreamSample::value offset");

class BSStream
{
public:
    static void Functionf90ca0(float a_t, const BSStreamSample* a_begin, const BSStreamSample* a_end, float* a_out);
};
