// Source exposure: mixed (pinned image and sibling study reference).
// Code origin: original reconstruction informed by the anonymous sibling study reference. Stamped as a twin of matched 0xf90420 (gamebryo/nianimation/ArrayKeyf90420_f90420): source copied, names replaced by placeholders.
// DeleteArray: GUESS(low) STANDIN
#pragma once
#include <cstdint>

struct AnimationKeyf92530 { float time; };

struct ArrayKeyf92530 : AnimationKeyf92530
{
    ~ArrayKeyf92530();
    static void DeleteArray(AnimationKeyf92530* keys);
    std::uint32_t unknown04[4];
};
