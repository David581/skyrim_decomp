// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// MagicCaster: EXE_RTTI
// Function5ca480, Function5cfde0, CastRequest5ca480, caster, target, kind, slot, flags, SetMode, a_unused, a_mode: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

class MagicCaster;

struct CastRequest5ca480
{
    MagicCaster*  caster;        // 00
    void*         target;        // 08
    std::uint8_t  kind;          // 10
    std::uint8_t  slot;          // 11
    std::uint8_t  flags;         // 12

    void SetMode(std::uint8_t a_mode) { flags = (flags & 0xF8) | a_mode; }
};

void Function5cfde0(CastRequest5ca480* a_request);

class MagicCaster
{
public:
    void Function5ca480(void* a_unused, std::uint8_t a_mode);
};
