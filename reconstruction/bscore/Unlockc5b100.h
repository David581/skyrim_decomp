// Source exposure: binary-analysis
// Code origin: Stamped as a twin of matched 0xc5a8f0 (bscore/Unlockc5a8f0): source copied, names replaced by placeholders.
// Unlockc5b100: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
#include <cstddef>

struct Refc5b100 { std::uint64_t unk00; std::uint16_t unk08; std::uint16_t references; std::uint32_t owners; };

class Unlockc5b100 {
public:
    Refc5b100* pointer;
    Unlockc5b100(Refc5b100* value);
};
