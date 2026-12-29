// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function4047c0, Functionb4f4b0, KindOf_4047c0, stand-in types, globals and members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Data_4047c0
{
    std::uint64_t unk00;  // 00
};

struct Base_4047c0
{
    std::uint8_t unk00[0x20];  // 00
};

struct Traits_4047c0
{
    std::uint8_t unk00[0x2C];  // 00
    std::int32_t flags;        // 2C
};

struct Object_4047c0 : Base_4047c0, Traits_4047c0
{
    std::uint8_t unk50[0x100];  // 050
    Data_4047c0  data;          // 150
};
static_assert(offsetof(Object_4047c0, data) == 0x150, "Object_4047c0::data offset");

struct Entry_4047c0
{
    std::uint8_t   unk00[0x10];  // 00
    Object_4047c0* object;       // 10
};

// The flags of the traits, or none without traits.
inline std::int32_t KindOf_4047c0(const Traits_4047c0* a_traits)
{
    if (a_traits) {
        return a_traits->flags;
    }
    return 0;
}

extern float fBaseScale_20a9e48;
extern float fScaleA_20a9e60;
extern float fScaleB_20a9e78;
extern float fScaleC_20a9e90;
extern float fScaleDefault_20a9ea8;
extern float fValueLimit_20a9ec0;
extern float fScaleD_20a9ed8;

float Functionb4f4b0(Data_4047c0* a_data);                                   // callee at 0xb4f4b0
float Function4047c0(float a_value, Entry_4047c0* a_entry, bool a_useData);  // compared: 0x4047c0
