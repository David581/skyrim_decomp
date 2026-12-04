// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PlayerCharacter: EXE_RTTI
// PlayerCharacter::Function7768b0, PlayerCharacter::lazyHelper, PlayerCharacter::unkPrefix, LazyHelper7768b0, LazyHelper7768b0::Construct, LazyHelper7768b0::Forward, LazyHelperPool7768b0, g_lazyHelperPool3254a78, AllocateLazyHelper7768b0, a_pool, a_owner, a_argument: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PlayerCharacter;

class LazyHelperPool7768b0;

class LazyHelper7768b0
{
public:
    void Construct(PlayerCharacter* a_owner);
    void Forward(void* a_argument);
};

LazyHelper7768b0* AllocateLazyHelper7768b0(LazyHelperPool7768b0* a_pool);

extern LazyHelperPool7768b0* g_lazyHelperPool3254a78;

class PlayerCharacter
{
public:
    // Creates the helper object on first use, then hands the argument to it.
    void Function7768b0(void* a_argument);

    std::uint8_t      unkPrefix[0x9E0];
    LazyHelper7768b0* lazyHelper;
};
static_assert(offsetof(PlayerCharacter, lazyHelper) == 0x9E0, "lazyHelper offset");
