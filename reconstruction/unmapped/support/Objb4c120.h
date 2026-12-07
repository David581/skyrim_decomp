// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xb4c020 (reconstruction/unmapped/support/Objb4c020.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Objb4c120, Baseb4c120, Unk01, Truncateb4c120, s_scaleb4c020, scale: GUESS(low) STANDIN; original owner is unknown
// s_scaleb4c020: the same target the matched twin at 0xb4c020 uses, named after that twin, not after its own address.
#pragma once
#include <cstdint>

// The default scale.
extern const float s_scaleb4c020;

// The top 16 bits of a float, a truncated half-precision value.
inline std::int16_t Truncateb4c120(float a_value)
{
    union
    {
        float        value;
        std::int32_t bits;
    } convert;
    convert.value = a_value;
    return static_cast<std::int16_t>(convert.bits >> 16);
}

class Baseb4c120
{
public:
    explicit Baseb4c120(std::int32_t a_init)
    {
        if (a_init) {
            scale = Truncateb4c120(s_scaleb4c020);
        }
    }

    virtual void Unk01();

    std::uint8_t unk008[0x12A];  // 008
    std::int16_t scale;          // 132
};

class Objb4c120 : public Baseb4c120
{
public:
    explicit Objb4c120(std::int32_t a_init);

    void Unk01() override;
};
