// Source exposure: mixed (pinned image listing; community allocator declarations).
// Code origin: original, from the pinned image listing.
// RefAttachTechniqueInput: GUESS(low)
// BSTSmallArray, capacity, local, data, base, Functor, AppendIndex: GUESS(medium) STANDIN
// IAllocatorFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArrayAppendBase.h"

inline ResearchLayouts::IAllocatorFunctor::~IAllocatorFunctor() {}

class RefAttachTechniqueInput {};

class BSTSmallArray {
public:
    class Functor : public ResearchLayouts::IAllocatorFunctor {
    public:
        explicit Functor(BSTSmallArray* a_allocator) : allocator(a_allocator) {}
        bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) override;
        bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCount,
                        std::uint32_t a_shiftCount, std::uint32_t a_backCount,
                        std::uint32_t a_elementSize) override;
        void Deallocate() override;
        ~Functor() override = default;

        BSTSmallArray* allocator;
    };

    std::uint32_t AppendIndex();

    std::uint32_t capacity : 31;
    std::uint32_t local : 1;
    std::uint32_t unk04;
    void* data;
    ResearchLayouts::BSTArrayAppendBase base;
};

static_assert(offsetof(BSTSmallArray, data) == 0x08, "BSTSmallArray::data offset");
static_assert(offsetof(BSTSmallArray, base) == 0x10, "BSTSmallArray::base offset");
static_assert(sizeof(BSTSmallArray::Functor) == 0x10, "BSTSmallArray::Functor size");
static_assert(offsetof(BSTSmallArray::Functor, allocator) == 0x08, "BSTSmallArray::Functor::allocator offset");
