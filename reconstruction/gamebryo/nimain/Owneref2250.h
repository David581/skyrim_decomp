// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x1570c10 (gamebryo/nimain/BSLines_1570c10): source copied, names replaced by placeholders.
// Owneref2250: GUESS(low) STANDIN
// NiTriBasedGeom, unk150, unk151, unk158: GUESS(low) STANDIN
#pragma once
#include "BSLines_1570c10.h"
#include <cstring>

class Owneref2250 : public NiTriBasedGeom {
public:
    Owneref2250();

    std::uint8_t unk150;
    std::uint8_t unk151[0x7];
    std::uint32_t unk158;
};
static_assert(offsetof(Owneref2250, unk150) == 0x150, "Owneref2250::unk150 offset mismatch");
static_assert(offsetof(Owneref2250, unk158) == 0x158, "Owneref2250::unk158 offset mismatch");
