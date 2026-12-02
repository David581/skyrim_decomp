// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// GFxASCharacter, Functiond31610, SubObjectE0, SetResourceD8, CopyFrom,
// unk00, resourceD8, subObjectE0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxASCharacter {
public:
    struct SubObjectE0 {
        void CopyFrom(const SubObjectE0* a_src);
    };

    void SetResourceD8(void* a_resource);
    void Functiond31610(const GFxASCharacter* a_src);

    std::uint64_t unk00[0x1B];
    void* resourceD8;
    SubObjectE0 subObjectE0;
};

static_assert(offsetof(GFxASCharacter, resourceD8) == 0xD8, "GFxASCharacter::resourceD8 offset");
static_assert(offsetof(GFxASCharacter, subObjectE0) == 0xE0, "GFxASCharacter::subObjectE0 offset");
