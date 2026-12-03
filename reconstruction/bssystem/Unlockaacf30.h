// Source exposure: binary-analysis
// Code origin: Stamped as a twin of matched 0xfc27b0 (bssystem/Unlockfc27b0): source copied, names replaced by placeholders.
// Unlockaacf30: GUESS(low) STANDIN; original owner is unknown
// Functionaacf30: GUESS(low); provisional entry name
#pragma once
#include <cstdint>
#include <cstddef>

struct CriticalSectionaacf30 { std::uint64_t values[5]; };

extern "C" __declspec(dllimport) void EnterCriticalSection(void*);

class Unlockaacf30 {
public:
    std::uint64_t unk00[3];
    CriticalSectionaacf30* section;
    void Functionaacf30();
};
