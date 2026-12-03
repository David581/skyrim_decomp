// Source exposure: mixed (pinned image listing; community allocator declarations).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x5c2b00 (skyrim_shared/tempeffects/RefAttachTechniqueInput_5c2b00): source copied, names replaced by placeholders.
// capacity, local, data, base, Functor: GUESS(medium) STANDIN
// IAllocatorFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function6bd3c0, Owner6bd3c0: GUESS(low) STANDIN
#pragma once
#include "RefAttachTechniqueInput_5c2b00.h"

class Owner6bd3c0 {
public:
    class Functor : public ResearchLayouts::IAllocatorFunctor {
    public:
        explicit Functor(Owner6bd3c0* a_allocator) : allocator(a_allocator) {}
        bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) override;
        bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCount,
                        std::uint32_t a_shiftCount, std::uint32_t a_backCount,
                        std::uint32_t a_elementSize) override;
        void Deallocate() override;
        ~Functor() override = default;

        Owner6bd3c0* allocator;
    };

    std::uint32_t Function6bd3c0();

    std::uint32_t capacity : 31;
    std::uint32_t local : 1;
    std::uint32_t unk04;
    void* data;
    ResearchLayouts::BSTArrayAppendBase base;
};
static_assert(offsetof(Owner6bd3c0, data) == 0x08, "Owner6bd3c0::data offset");
static_assert(offsetof(Owner6bd3c0, base) == 0x10, "Owner6bd3c0::base offset");
static_assert(sizeof(Owner6bd3c0::Functor) == 0x10, "Owner6bd3c0::Functor size");
static_assert(offsetof(Owner6bd3c0::Functor, allocator) == 0x08, "Owner6bd3c0::Functor::allocator offset");
