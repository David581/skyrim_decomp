// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb4c020, Baseb4c020, Functionb4c020, Unk01, Truncateb4c020, s_scaleb4c020, scale: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The default scale.
extern const float s_scaleb4c020;

// The top 16 bits of a float, a truncated half-precision value.
inline std::int16_t Truncateb4c020(float a_value)
{
    union
    {
        float        value;
        std::int32_t bits;
    } convert;
    convert.value = a_value;
    return static_cast<std::int16_t>(convert.bits >> 16);
}

class Baseb4c020
{
public:
    explicit Baseb4c020(std::int32_t a_init)
    {
        if (a_init) {
            scale = Truncateb4c020(s_scaleb4c020);
        }
    }

    virtual void Unk01();

    std::uint8_t unk008[0x12A];  // 008
    std::int16_t scale;          // 132
};

class Objb4c020 : public Baseb4c020
{
public:
    explicit Objb4c020(std::int32_t a_init);

    void Unk01() override;
};
