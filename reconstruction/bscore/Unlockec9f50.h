// Source exposure: binary-analysis
// Code origin: Stamped as a twin of matched 0x1270b0 (bscore/Unlock1270b0): source copied, names replaced by placeholders.
// Unlockec9f50: GUESS(low) STANDIN; original owner is unknown
// Functionec9f50: GUESS(low); provisional entry name
#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>

// volatile: lock and reference words are shared with other threads.
class Refec9f50 { public: virtual ~Refec9f50(); std::uint64_t unk08; volatile long refCount; };

class Unlockec9f50 {
public:
    Refec9f50* pointer;
    void Functionec9f50();
};
