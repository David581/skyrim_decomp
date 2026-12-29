// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function2eebe0, Function2eeb40, BSFixedString, RefStringHolder2eeb40: GUESS(low); provisional names and shapes
// length: GUESS(low)
#pragma once
#include <cstdint>

class BSFixedString
{
public:
    void* data;
    std::uint32_t length() const;  // callee at 0xeb1380, declared only
};

struct RefStringHolder2eeb40
{
    void* unknown00;
    BSFixedString string;  // 08
};

class TESObjectREFR
{
public:
    RefStringHolder2eeb40* Function2eebe0();
    std::uint32_t Function2eeb40();  // compared: 0x2eeb40
};
