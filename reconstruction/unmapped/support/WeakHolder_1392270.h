// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WeakHolder_1392270, Kind1392270, Kind1392480, Kind1392700, Kind1392790, Kind, held: GUESS(low)
#pragma once

#include <memory>

// What each of the four holders points to is not known; the tags keep the four classes apart.
struct Kind1392270;
struct Kind1392480;
struct Kind1392700;
struct Kind1392790;

// An object that keeps a weak pointer and drops it when it dies.
template <class Kind>
class WeakHolder_1392270
{
public:
    // Not compared: defined so that the compiler emits the vftable and, beside it, the destructor.
    WeakHolder_1392270() {}
    virtual ~WeakHolder_1392270() = default;  // 00

    std::weak_ptr<Kind> held;  // 08
};
