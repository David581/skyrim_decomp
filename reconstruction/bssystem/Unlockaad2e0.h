// Source exposure: binary-analysis
// Code origin: Stamped as a twin of matched 0xfc27b0 (bssystem/Unlockfc27b0): source copied, names replaced by placeholders.
// Unlockaad2e0: GUESS(low) STANDIN; original owner is unknown
// Functionaad2e0: GUESS(low); provisional entry name
#pragma once
#include <cstdint>
#include <cstddef>

struct CriticalSectionaad2e0 { std::uint64_t values[5]; };

extern "C" __declspec(dllimport) void EnterCriticalSection(void*);

class Unlockaad2e0 {
public:
    std::uint64_t unk00[2];
    CriticalSectionaad2e0* section;
    void Functionaad2e0();
};
