// Source exposure: binary-analysis
// Code origin: Stamped as a twin of matched 0x11b6ab0 (bscore/Unlock11b6ab0): source copied, names replaced by placeholders.
// Unlock11c4d40: GUESS(low) STANDIN; original owner is unknown
// Function11c4d40: GUESS(low); provisional entry name
#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>

// volatile: reference count is updated by atomic lifetime operations.
class Ref11c4d40 { public: virtual ~Ref11c4d40(); volatile long refCount; };

class Unlock11c4d40 {
public:
    std::uint64_t unk00, unk08, unk10, unk18;
    Ref11c4d40* pointer;
    void Function11c4d40();
};
