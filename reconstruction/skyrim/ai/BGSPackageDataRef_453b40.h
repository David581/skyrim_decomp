// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSPackageDataRef, Function453b40: GUESS(low)
// Callee453b40 (RVA 0x4a5a30): GUESS(low)
// unk00, unk08, unk10, m_pointer18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void Callee453b40(void* a_ptr);

class BGSPackageDataRef
{
public:
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    void*         m_pointer18;  // 18

    void* Function453b40(void* a_arg);
};
static_assert(offsetof(BGSPackageDataRef, m_pointer18) == 0x18, "m_pointer18 offset");
