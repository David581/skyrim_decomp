// Source exposure: binary-analysis
// Code origin: Stamped as a twin of matched 0x1270b0 (bscore/Unlock1270b0): source copied, names replaced by placeholders.
// Unlockeda8d0: GUESS(low) STANDIN; original owner is unknown
// Functioneda8d0: GUESS(low); provisional entry name
#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>

// volatile: lock and reference words are shared with other threads.
class Refeda8d0 { public: virtual ~Refeda8d0(); std::uint64_t unk08; volatile long refCount; };

class Unlockeda8d0 {
public:
    Refeda8d0* pointer;
    void Functioneda8d0();
};
