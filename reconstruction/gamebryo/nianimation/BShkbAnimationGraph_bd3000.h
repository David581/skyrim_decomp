// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BShkbAnimationGraph, BShkbAnimationGraph::sub_140AF3D40: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_140551C60: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0, unkD8, unkE0, unkE8, unkF0, unkF8, unk100, unk108, unk110, unk118, unk120, unk128, unk130, unk138, unk140, unk148: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

void sub_140551C60(std::uint64_t a_arg, std::uint64_t a_value);

class BShkbAnimationGraph
{
public:
    bool sub_140AF3D40(std::uint64_t a_arg);

    std::uint64_t unk00; // 00
    std::uint64_t unk08; // 08
    std::uint64_t unk10; // 10
    std::uint64_t unk18; // 18
    std::uint64_t unk20; // 20
    std::uint64_t unk28; // 28
    std::uint64_t unk30; // 30
    std::uint64_t unk38; // 38
    std::uint64_t unk40; // 40
    std::uint64_t unk48; // 48
    std::uint64_t unk50; // 50
    std::uint64_t unk58; // 58
    std::uint64_t unk60; // 60
    std::uint64_t unk68; // 68
    std::uint64_t unk70; // 70
    std::uint64_t unk78; // 78
    std::uint64_t unk80; // 80
    std::uint64_t unk88; // 88
    std::uint64_t unk90; // 90
    std::uint64_t unk98; // 98
    std::uint64_t unkA0; // A0
    std::uint64_t unkA8; // A8
    std::uint64_t unkB0; // B0
    std::uint64_t unkB8; // B8
    std::uint64_t unkC0; // C0
    std::uint64_t unkC8; // C8
    std::uint64_t unkD0; // D0
    std::uint64_t unkD8; // D8
    std::uint64_t unkE0; // E0
    std::uint64_t unkE8; // E8
    std::uint64_t unkF0; // F0
    std::uint64_t unkF8; // F8
    std::uint64_t unk100; // 100
    std::uint64_t unk108; // 108
    std::uint64_t unk110; // 110
    std::uint64_t unk118; // 118
    std::uint64_t unk120; // 120
    std::uint64_t unk128; // 128
    std::uint64_t unk130; // 130
    std::uint64_t unk138; // 138
    std::uint64_t unk140; // 140
    std::uint64_t unk148; // 148
};
static_assert(offsetof(BShkbAnimationGraph, unk148) == 0x148, "BShkbAnimationGraph unk148 offset");
