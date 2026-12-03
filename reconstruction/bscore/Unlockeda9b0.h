// Source exposure: binary-analysis
// Code origin: Stamped as a twin of matched 0x1270b0 (bscore/Unlock1270b0): source copied, names replaced by placeholders.
// Unlockeda9b0: GUESS(low) STANDIN; original owner is unknown
// Functioneda9b0: GUESS(low); provisional entry name
#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>

// volatile: lock and reference words are shared with other threads.
class Refeda9b0 { public: virtual ~Refeda9b0(); std::uint64_t unk08; volatile long refCount; };

class Unlockeda9b0 {
public:
    Refeda9b0* pointer;
    void Functioneda9b0();
};
