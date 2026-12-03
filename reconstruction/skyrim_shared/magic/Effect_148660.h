// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Effect, EffectArg, EffectSubobject, Function148660, Callee, HasFlagBit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EffectArg {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint32_t flags;
};
static_assert(offsetof(EffectArg, flags) == 0x10, "EffectArg::flags offset");

struct EffectSubobject {
    void Callee(EffectArg* a_arg);
};

class Effect {
public:
    void Function148660(EffectArg* a_arg);

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    EffectSubobject subobject;
};
static_assert(offsetof(Effect, subobject) == 0x20, "Effect::subobject offset");
