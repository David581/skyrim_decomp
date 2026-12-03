// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0xf8b620 (gamebryo/nianimation/BSGrabIKNote_f8b620): source copied, names replaced by placeholders.
// fn10: GUESS(low)
// Function1528b50, Owner1528b50: GUESS(low) STANDIN
// unk00, unk08: GUESS(low) STANDIN
#pragma once
#include "BSGrabIKNote_f8b620.h"

class Owner1528b50
{
public:
    void Function1528b50(void* a_buffer, std::int32_t a_count);

    std::uint64_t unk00;  // 00
    std::int32_t  unk08;  // 08
    std::int32_t (*fn10)(Owner1528b50* a_self, void* a_buffer, std::int32_t a_bytes, std::int32_t* a_out, std::int32_t a_flag);  // 10
};

