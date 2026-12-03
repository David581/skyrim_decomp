// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x814180 (skyrim/ai/combat/CombatCoverSearch_814180): source copied, names replaced by placeholders.
// Owner854f30: GUESS(low) STANDIN
// Owner1218020: GUESS(low) STANDIN
// unk10, Function813af0: GUESS(low) STANDIN
#pragma once
#include "CombatCoverSearch_814180.h"

class Owner1218020 : public Owner854f30
{
public:
    ~Owner1218020() override;

private:
    static void Function813af0(void* a_obj) noexcept;

public:
    std::uint64_t unk10;  // 10
};
static_assert(offsetof(Owner1218020, unk10) == 0x10, "unk10 offset");
