// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// BSExtraDataList, gBase301db0A, gBase301db0B, Function16a640: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

class TESBoundObject;
class TESObjectREFR;

class BSExtraDataList
{
public:
    void Function16a640(TESObjectREFR* other);
};

extern TESBoundObject* gBase301db0A;
extern TESBoundObject* gBase301db0B;

class TESObjectREFR
{
public:
    std::uint8_t padding000[0x40];
    TESBoundObject* objectReference;  // 40
    std::uint8_t padding048[0x28];
    BSExtraDataList extraList;        // 70

    void Function301db0(TESObjectREFR* other);
};
