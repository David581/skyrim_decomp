// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkXmlStreamParser, getLexeme: CRASHLOGGER_PDB(59818@2026.10.24)
// LexemeSpan, begin, end: GUESS(low)
// unk00 to unk68, unk6C, unk70, unk78: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

struct LexemeSpan
{
    std::int64_t begin;  // 00
    std::int64_t end;    // 08
};
static_assert(sizeof(LexemeSpan) == 0x10, "LexemeSpan size");

class hkXmlStreamParser
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint32_t unk68;  // 68
    std::int32_t  unk6C;  // 6C
    std::int64_t  unk70;  // 70
    std::int64_t  unk78;  // 78

    // Prototype differs from the PDB: the span is written through the caller's pointer, which is returned.
    LexemeSpan* getLexeme(LexemeSpan* a_span);
};
static_assert(offsetof(hkXmlStreamParser, unk6C) == 0x6C, "hkXmlStreamParser unk6C offset");
static_assert(offsetof(hkXmlStreamParser, unk70) == 0x70, "hkXmlStreamParser unk70 offset");
static_assert(offsetof(hkXmlStreamParser, unk78) == 0x78, "hkXmlStreamParser unk78 offset");
