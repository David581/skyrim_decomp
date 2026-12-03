// Source exposure: mixed (pinned image listing; community allocator declarations).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x5c2b00 (skyrim_shared/tempeffects/RefAttachTechniqueInput_5c2b00): source copied, names replaced by placeholders.
// capacity, local, data, base, Functor: GUESS(medium) STANDIN
// IAllocatorFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function1216e20, Owner1216e20: GUESS(low) STANDIN
#pragma once
#include "RefAttachTechniqueInput_5c2b00.h"

class Owner1216e20 {
public:
    class Functor : public ResearchLayouts::IAllocatorFunctor {
    public:
        explicit Functor(Owner1216e20* a_allocator) : allocator(a_allocator) {}
        bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) override;
        bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCount,
                        std::uint32_t a_shiftCount, std::uint32_t a_backCount,
                        std::uint32_t a_elementSize) override;
        void Deallocate() override;
        ~Functor() override = default;

        Owner1216e20* allocator;
    };

    std::uint32_t Function1216e20();

    std::uint32_t capacity : 31;
    std::uint32_t local : 1;
    std::uint32_t unk04;
    void* data;
    ResearchLayouts::BSTArrayAppendBase base;
};
static_assert(offsetof(Owner1216e20, data) == 0x08, "Owner1216e20::data offset");
static_assert(offsetof(Owner1216e20, base) == 0x10, "Owner1216e20::base offset");
static_assert(sizeof(Owner1216e20::Functor) == 0x10, "Owner1216e20::Functor size");
static_assert(offsetof(Owner1216e20::Functor, allocator) == 0x08, "Owner1216e20::Functor::allocator offset");
