// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the listing only
// FirstPersonState, FirstPersonState::Revert: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3, g_defaultPosition, unk08, unk10, unk18, unk20, unk28, unk30, unk3C, unk68, unk6C, unk70, unk74, unk78, unk7C, unk80, unk84, unk88, unk89, unk8A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

class BGSLoadFormBuffer;

class FirstPersonState
{
public:
    virtual ~FirstPersonState();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Revert(BGSLoadFormBuffer* a_buf);

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    NiPoint3 unk30;       // 30
    NiPoint3 unk3C;       // 3C
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    float unk68;         // 68
    float unk6C;          // 6C
    float unk70;          // 70
    std::uint32_t unk74;  // 74
    std::uint64_t unk78;  // 78
    float unk80;          // 80
    std::uint32_t unk84;  // 84
    std::uint8_t unk88;   // 88
    std::uint8_t unk89;   // 89
    bool unk8A;           // 8A
};

static_assert(offsetof(FirstPersonState, unk30) == 0x30, "unk30 offset");
static_assert(offsetof(FirstPersonState, unk3C) == 0x3C, "unk3C offset");
static_assert(offsetof(FirstPersonState, unk68) == 0x68, "unk68 offset");
static_assert(offsetof(FirstPersonState, unk70) == 0x70, "unk70 offset");
static_assert(offsetof(FirstPersonState, unk78) == 0x78, "unk78 offset");
static_assert(offsetof(FirstPersonState, unk80) == 0x80, "unk80 offset");
static_assert(offsetof(FirstPersonState, unk88) == 0x88, "unk88 offset");
static_assert(offsetof(FirstPersonState, unk8A) == 0x8A, "unk8A offset");

extern NiPoint3 g_defaultPosition;
