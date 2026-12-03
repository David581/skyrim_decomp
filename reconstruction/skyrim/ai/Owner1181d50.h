// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x453b40 (skyrim/ai/BGSPackageDataRef_453b40): source copied, names replaced by placeholders.
// Function1181d50, Owner1181d50: GUESS(low) STANDIN
// unk00, unk08, unk10, m_pointer18: GUESS(low) STANDIN
#pragma once
#include "BGSPackageDataRef_453b40.h"

class Owner1181d50
{
public:
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    void*         m_pointer18;  // 18

    void* Function1181d50(void* a_arg);
};
static_assert(offsetof(Owner1181d50, m_pointer18) == 0x18, "m_pointer18 offset");
