// Source exposure: mixed (pinned image and cited community names).
// Code origin: original stand-in declarations. Stamped as a twin of matched 0xefd6e0 (bsshader/BSParticleShaderGeometry): source copied, names replaced by placeholders.
// The class name is a placeholder; this unit claims no destructor.
// The class size 0x180 is a low-confidence guess copied from the template unit. It was not measured
// for this class, and Functionefd6b0 does not depend on it.
// Functionefd6b0, Ownerefd6b0: GUESS(low) STANDIN
#pragma once
#include "../bscore/BSSpinLock.h"
#include <cstdint>

class Ownerefd6b0
{
public:
    Ownerefd6b0();
    virtual ~Ownerefd6b0();
    void* Functionefd6b0();

private:
    std::uint8_t unk08[0x158];      // 08
    void* value160;                 // 160
    BSSpinLock spinLock;            // 168
    std::uint8_t unk170[0x10];      // 170
};
static_assert(sizeof(Ownerefd6b0) == 0x180, "size guessed from the template unit");
