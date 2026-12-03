// Source exposure: binary-analysis
// Code origin: Stamped as a twin of matched 0xfc27b0 (bssystem/Unlockfc27b0): source copied, names replaced by placeholders.
// Unlockc1efd0: GUESS(low) STANDIN; original owner is unknown
// Functionc1efd0: GUESS(low); provisional entry name
#pragma once
#include <cstdint>
#include <cstddef>

struct CriticalSectionc1efd0 { std::uint64_t values[5]; };

extern "C" __declspec(dllimport) void EnterCriticalSection(void*);

class Unlockc1efd0 {
public:
    std::uint64_t unk00[5];
    CriticalSectionc1efd0* section;
    void Functionc1efd0();
};
