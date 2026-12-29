// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functione8fc30, PagedArray_e8fc30, Vertex_e8fc30, Pending_e8fc30, Chain_e8fc30, ChainOwner_e8fc30, Sweep_e8fc30, Tessellator_e8fc30: GUESS(low)
// At, PopBack, Front, PopFront, kNone, kSideFlag, Function_e8fe30, Function_e900e0, Function_e908b0, Function_e91320, and all data members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// An array kept in pages of 1024 elements.
template <class T>
struct PagedArray_e8fc30 {
    T& At(std::size_t index) const { return pages18[index >> 10][index & 0x3FF]; }

    void PopBack()
    {
        if (size00 != 0) {
            --size00;
        }
    }

    std::uint64_t size00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    T**           pages18;
};

struct Vertex_e8fc30 {
    float x00;
    float y04;
};

struct Pending_e8fc30 {
    std::uint32_t vertex00;
    std::uint32_t unk04;
    void*         link08;
};

struct Chain_e8fc30 {
    void*         first00;
    std::uint32_t pending08;
    std::uint32_t pending0C;
    std::uint32_t pending10;
    std::uint32_t unk14;
    void*         edge18;
};

struct ChainOwner_e8fc30 {
    std::uint64_t unk00;
    Chain_e8fc30* chain08;
};

struct Sweep_e8fc30 {
    float         y00;
    std::uint32_t unk04;
    std::uint32_t right08;
    std::uint32_t left0C;
    std::uint32_t unk10;
    std::uint32_t unk14;
};

struct Tessellator_e8fc30 {
    static constexpr std::uint32_t kNone = 0xFFFFFFFF;
    static constexpr std::uint32_t kSideFlag = 0x40000000;

    std::uint32_t Front(const Chain_e8fc30* chain) const
    {
        return chain->pending08 != kNone ? pending298.At(chain->pending08).vertex00 : kNone;
    }

    void PopFront(Chain_e8fc30* chain)
    {
        if (chain->pending08 != kNone) {
            if (chain->pending08 == pending298.size00 - 1) {
                pending298.PopBack();
            }
            chain->pending08 = chain->pending0C;
            chain->pending0C = chain->pending10;
            chain->pending10 = kNone;
            if (chain->pending08 == kNone) {
                chain->first00 = nullptr;
            } else {
                pending298.At(chain->pending08).link08 = nullptr;
            }
        }
    }

    void Function_e8fe30(ChainOwner_e8fc30* owner, Sweep_e8fc30* sweep, std::uint32_t vertex);  // 0xe8fe30
    void Function_e900e0(ChainOwner_e8fc30* owner, Sweep_e8fc30* sweep);                        // 0xe900e0
    void Function_e908b0(ChainOwner_e8fc30* owner, Sweep_e8fc30* sweep, std::uint32_t vertex);  // 0xe908b0
    void Function_e91320(Chain_e8fc30* chain, std::uint32_t vertex);                            // 0xe91320

    std::uint8_t                      unk000[0x1E0];
    PagedArray_e8fc30<Vertex_e8fc30>  vertices1E0;
    std::uint8_t                      unk200[0x98];
    PagedArray_e8fc30<Pending_e8fc30> pending298;
};
static_assert(offsetof(Tessellator_e8fc30, pending298) == 0x298, "pending298 offset");

void Functione8fc30(Tessellator_e8fc30* tessellator, ChainOwner_e8fc30* owner, Sweep_e8fc30* sweep);  // compared: 0xe8fc30
