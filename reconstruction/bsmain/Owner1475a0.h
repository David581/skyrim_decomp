// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x24ecb0 (bsmain/GameSettingCollection_24ecb0): source copied, names replaced by placeholders.
// Function1475a0, Owner1475a0: GUESS(low) STANDIN
// unk00, unk110: GUESS(low) STANDIN
#pragma once
#include "GameSettingCollection_24ecb0.h"

class Owner1475a0
{
public:
    bool Function1475a0();  // 00

    std::uint8_t unk00[0x110];  // 00
    void*        unk110;        // 110
};
static_assert(offsetof(Owner1475a0, unk110) == 0x110, "Owner1475a0::unk110 offset");
