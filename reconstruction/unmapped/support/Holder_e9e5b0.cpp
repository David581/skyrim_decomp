// Source exposure: mixed (the pinned image listing; sibling decompilation bodies named for their resemblance only, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe9e5b0 Holder_e9e5b0::FitRecord
// CI hash: 0xe9e5b0 ?FitRecord@Holder_e9e5b0@@QEBAXMIMMAEBURecord_e9e5b0@@AEAU2@AEAG2@Z
// Smaller, Larger, a_first, a_second, kSixteenth, kLargestSpread, ratio, spreadX, spreadY, needed, available, factor, whole: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:25431 resembles Smaller (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:16 resembles Smaller (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/debugshader.cpp:959 resembles Larger (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/debugshader.cpp:1023 resembles Larger (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:17 resembles Larger (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "Holder_e9e5b0.h"

// The spreads are stored in sixteenths; the largest that fits a byte is 15.75.
constexpr float kSixteenth = 0.0625f;
constexpr float kLargestSpread = 15.75f;

// The smaller of two numbers.
inline float Smaller(float a_first, float a_second)
{
    return a_first < a_second ? a_first : a_second;
}

// The larger of two numbers.
inline float Larger(float a_first, float a_second)
{
    return a_first > a_second ? a_first : a_second;
}

// Copies a record with its spreads scaled, and shrinks size and spreads together when they do not fit the extent.
// a_outSize is the size in sixteenths and a_outScale the applied factor in 256ths.
void Holder_e9e5b0::FitRecord(float a_unit, std::uint32_t a_size, float a_spreadScale, float a_length, const Record_e9e5b0& a_in, Record_e9e5b0& a_out,
                              std::uint16_t& a_outSize, std::uint16_t& a_outScale) const
{
    a_out.size = static_cast<std::uint8_t>(a_size);
    a_out.flags = a_in.flags;
    a_out.unk0E = a_in.unk0E;
    a_outSize = static_cast<std::uint16_t>(a_size << 4);

    const float ratio = Larger(1.0f, static_cast<float>(a_size) / a_unit);
    float       spreadX = a_in.spreadX * kSixteenth * a_spreadScale * ratio;
    float       spreadY = a_in.spreadY * kSixteenth * a_spreadScale * ratio;
    const float needed = static_cast<float>(a_size) * (1.0f / 1024.0f) * a_length + (spreadY + spreadY);
    const float available = static_cast<float>(extent - 2 * border - 2);
    a_outScale = 256;
    if (needed > available) {
        const float factor = available / needed;
        a_outSize = static_cast<std::uint16_t>(a_outSize * factor);
        a_outScale = static_cast<std::uint16_t>(256.0f * factor + 0.5f);
        spreadX *= factor;
        spreadY *= factor;
        a_out.flags &= ~Record_e9e5b0::kSpreadScaled;
    }

    spreadX = Smaller(kLargestSpread, spreadX);
    spreadY = Smaller(kLargestSpread, spreadY);
    a_out.spreadX = static_cast<std::uint8_t>(spreadX * 16.0f + 0.5f);
    a_out.spreadY = static_cast<std::uint8_t>(spreadY * 16.0f + 0.5f);

    if ((a_in.flags & Record_e9e5b0::kNoScale) == 0 && (a_in.flags & Record_e9e5b0::kNoFit) == 0) {
        // Shrink once more so that the spread becomes a whole number, at least one.
        std::uint32_t whole = static_cast<std::uint32_t>(a_out.spreadY * kSixteenth + 0.5f);
        if (whole == 0 && a_out.spreadY != 0) {
            whole = 1;
        }
        if (spreadY > static_cast<float>(whole)) {
            a_outSize = static_cast<std::uint16_t>(static_cast<float>(a_outSize * whole) / spreadY);
            a_outScale = static_cast<std::uint16_t>(static_cast<float>(a_outScale * whole) / spreadY);
        }
    }
}
