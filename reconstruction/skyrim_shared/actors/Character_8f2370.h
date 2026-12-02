// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Character, Function8f2370: GUESS(low); no owner is identified, so the file's placeholder class is kept
// Interpolate: GUESS(low); the same member as Character::Interpolate at 0x8f1b70
// Unlock6c8000, Function6c8000: GUESS(low) STANDIN; the unit Unlock6c8000 declares this member non-static
// Object8f2370, unk00..unk80, unk88: GUESS(low); fields of the object returned by Function6c8000, named by offset
// g_const20a27e8, g_const20a2800: GUESS(low); float constants read by the function
// Function1d6e40: GUESS(low); tail-called callee
#pragma once

#include <cstddef>
#include <cstdint>

class Unlock6c8000
{
public:
    static void* Function6c8000();  // compared: 0x6c8000
};

struct Object8f2370
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    float         unk88;  // 88
};
static_assert(offsetof(Object8f2370, unk88) == 0x88, "Object8f2370::unk88 offset");

extern const float g_const20a27e8;
extern const float g_const20a2800;

extern void Function1d6e40(float a_v0, float a_v1);  // compared: 0x1d6e40

class Character
{
public:
    static float Interpolate(float a_t, float a_from, float a_to);  // compared: 0x8f1b70

    static void Function8f2370();
};
