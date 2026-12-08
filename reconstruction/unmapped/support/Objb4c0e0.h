// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xb4c020 (unmapped/support/Objb4c020): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objb4c0e0, Baseb4c0e0, Unk01, Truncateb4c0e0, s_scaleb4c0e0, scale: GUESS(low) STANDIN; original owner is unknown
// bits, value: GUESS(low) STANDIN; names kept from the matched twin at 0xb4c020
#pragma once
#include <cstdint>

// The default scale.
extern const float s_scaleb4c0e0;

// The top 16 bits of a float, a truncated half-precision value.
inline std::int16_t Truncateb4c0e0(float a_value)
{
    union
    {
        float        value;
        std::int32_t bits;
    } convert;
    convert.value = a_value;
    return static_cast<std::int16_t>(convert.bits >> 16);
}

class Baseb4c0e0
{
public:
    explicit Baseb4c0e0(std::int32_t a_init)
    {
        if (a_init) {
            scale = Truncateb4c0e0(s_scaleb4c0e0);
        }
    }

    virtual void Unk01();

    std::uint8_t unk008[0x12A];  // 008
    std::int16_t scale;          // 132
};

class Objb4c0e0 : public Baseb4c0e0
{
public:
    explicit Objb4c0e0(std::int32_t a_init);

    void Unk01() override;
};
