// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Counted130a660, references: GUESS(low) STANDIN
#pragma once

#include <atomic>
#include <cstdint>

class Counted130a660
{
public:
    Counted130a660();
    // NOTE: original quirk, the count is read here but not used. guess: a check that it is zero was left out of the release build.
    virtual ~Counted130a660() { references.load(); }

    std::atomic<std::int32_t> references;  // 08
};
