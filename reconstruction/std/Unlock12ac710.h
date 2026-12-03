// Source exposure: binary-analysis
// Code origin: Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock12ac710: GUESS(low) STANDIN; original owner is unknown
// Function12ac710: GUESS(low); provisional entry name
#pragma once
#include <cstdint>
#include <cstddef>

class Callable12ac710 { public: virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3(); virtual void Destroy(bool); };

class Unlock12ac710 {
public:
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    Callable12ac710* callable;
    void Function12ac710();
};
