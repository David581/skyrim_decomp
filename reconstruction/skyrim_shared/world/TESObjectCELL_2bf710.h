// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TESObjectCELL, Function2bf710, Function2cf4f0, CellCallContext, owner, arg: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectCELL;

struct CellCallContext
{
    TESObjectCELL*   owner;  // 00
    std::uintptr_t*  arg;    // 08
};
static_assert(sizeof(CellCallContext) == 0x10, "CellCallContext size");

class TESObjectCELL
{
public:
    std::uintptr_t Function2bf710(std::uintptr_t a_arg);  // 0x2bf710
};

// Callee at 0x2cf4f0; its class and signature are not known.
std::uintptr_t Function2cf4f0(std::uintptr_t a_arg, TESObjectCELL** a_self);
