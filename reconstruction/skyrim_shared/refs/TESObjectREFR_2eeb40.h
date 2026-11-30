// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function2eebe0, Function2eeb40, BSFixedString, RefStringHolder2eeb40: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

class BSFixedString
{
public:
    void* data;
    void HasValue() const;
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
    void Function2eeb40();
};
