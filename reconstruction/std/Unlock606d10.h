// Source exposure: binary-analysis
// Code origin: Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock606d10: GUESS(low) STANDIN; original owner is unknown
// Function606d10: GUESS(low); provisional entry name
#pragma once
#include <cstdint>
#include <cstddef>

class Callable606d10 { public: virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3(); virtual void Destroy(bool); };

class Unlock606d10 {
public:
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    Callable606d10* callable;
    void Function606d10();
};
