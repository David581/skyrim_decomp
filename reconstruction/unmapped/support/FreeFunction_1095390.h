// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x1251f20 (unmapped/support/FreeFunction_1251f20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function1095390: GUESS(low)
#pragma once
#include <cstdint>

struct DestroyableSingleton
{
    virtual void Destroy(std::uint32_t flags) = 0;  // 0x00
};

extern DestroyableSingleton* gDestroyableSingleton;

void PostShutdownCleanup();

void Function1095390();
