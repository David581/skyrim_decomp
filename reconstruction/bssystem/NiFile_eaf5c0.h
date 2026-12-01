// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiFile, Functioneaf5c0, unk00, unk08, unk10, unk18, unk20, unk28, unk30, a_arg, a_flags: GUESS(low)
// g_unk_141A41404: GUESS(low)
#pragma once

#include <cstdint>

extern std::uint32_t g_unk_141A41404;  // 141A41404

class NiFile
{
public:
    virtual void unk00() = 0;  // 00
    virtual void unk08() = 0;  // 08
    virtual void unk10() = 0;  // 10
    virtual void unk18() = 0;  // 18
    virtual void unk20() = 0;  // 20
    virtual void unk28() = 0;  // 28
    virtual void unk30(std::uint64_t a_arg, std::uint32_t a_flags) = 0;  // 30

    void Functioneaf5c0(std::uint64_t a_arg);
};
