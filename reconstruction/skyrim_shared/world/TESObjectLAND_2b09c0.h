// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names from CrashLogger PDB and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLAND: EXE_RTTI
// TESObjectLAND::sub_14025B9B0: CRASHLOGGER_PDB(59818@2026.10.24)
// NiColorA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function2b09c0, LandVertexQuery, quad, vertex, unk00, unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiColorA;

struct LandVertexQuery
{
    std::uint8_t unk00[0x18];  // 00
    std::int32_t quad;         // 18
    std::uint8_t unk1C[0x20];  // 1C
    std::int32_t vertex;       // 3C
};
static_assert(offsetof(LandVertexQuery, quad) == 0x18, "LandVertexQuery::quad offset");
static_assert(offsetof(LandVertexQuery, vertex) == 0x3C, "LandVertexQuery::vertex offset");

class TESObjectLAND
{
public:
    bool Function2b09c0(const LandVertexQuery& a_query, NiColorA& a_out) const;

    void sub_14025B9B0(std::int32_t a_quad, std::int32_t a_vertex, NiColorA& a_out) const;
};
