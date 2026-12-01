// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GFxMovieRoot, Functiond53920: GUESS(low)
// m_lastId, m_nextId, unk00..unk98, unkA4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieRoot
{
public:
    std::uint32_t Functiond53920(std::uint32_t* a_out);  // 0xd53920

    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    std::uint64_t unk20;     // 20
    std::uint64_t unk28;     // 28
    std::uint64_t unk30;     // 30
    std::uint64_t unk38;     // 38
    std::uint64_t unk40;     // 40
    std::uint64_t unk48;     // 48
    std::uint64_t unk50;     // 50
    std::uint64_t unk58;     // 58
    std::uint64_t unk60;     // 60
    std::uint64_t unk68;     // 68
    std::uint64_t unk70;     // 70
    std::uint64_t unk78;     // 78
    std::uint64_t unk80;     // 80
    std::uint64_t unk88;     // 88
    std::uint64_t unk90;     // 90
    std::uint64_t unk98;     // 98
    std::uint32_t m_lastId;  // a0
    std::uint32_t unkA4;     // a4
    std::uint32_t m_nextId;  // a8
};
static_assert(offsetof(GFxMovieRoot, m_lastId) == 0xa0, "GFxMovieRoot::m_lastId");
static_assert(offsetof(GFxMovieRoot, m_nextId) == 0xa8, "GFxMovieRoot::m_nextId");
