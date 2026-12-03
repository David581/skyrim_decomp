// Source exposure: binary-analysis
// Code origin: Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock383c10: GUESS(low) STANDIN; original owner is unknown
// Function383c10: GUESS(low); provisional entry name
#pragma once
#include <cstdint>
#include <cstddef>

class Callable383c10 { public: virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3(); virtual void Destroy(bool); };

class Unlock383c10 {
public:
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    Callable383c10* callable;
    void Function383c10();
};
