// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// CombatCoverSearch, unk10: GUESS(low)
// Owner854f30: GUESS(low) STANDIN
// Function813af0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../gamebryo/nianimation/NiInterpolator_f6cc00.h"

// Stand-in base whose destructor this one calls last. This function places the derived
// member at offset 0x10, so the base here holds only the NiObject part (0x10 bytes).
class Owner854f30 : public NiObject
{
public:
    ~Owner854f30() override;
};
static_assert(sizeof(Owner854f30) == 0x10, "Owner854f30 size");

class CombatCoverSearch : public Owner854f30
{
public:
    ~CombatCoverSearch() override;

private:
    static void Function813af0(void* a_obj) noexcept;

public:
    std::uint64_t unk10;  // 10
};
static_assert(offsetof(CombatCoverSearch, unk10) == 0x10, "unk10 offset");
