// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InitItemPerkRankDataVisitor: EXE_RTTI STANDIN
// Visit, Form_1db5e0, Perk_1db5e0, File_1db5e0, Rank_1db5e0, owner, id, perk, rank, a_entry, GetFile, ResolveId1db5e0, LookupForm1db5e0, CastForm1db5e0, g_formType1db5e0, g_perkType1db5e0: GUESS(low) STANDIN; file lookup and dynamic cast suggest a pending form identifier.
#pragma once

#include <cstdint>

struct Perk_1db5e0;
struct File_1db5e0;

struct Form_1db5e0
{
    File_1db5e0* GetFile(int) const;  // callee at 0x1e5ae0
};

struct Rank_1db5e0
{
    union {
        std::uint32_t id;     // 00
        Perk_1db5e0* perk;    // 00
    };
    std::uint8_t rank;        // 08
};

void ResolveId1db5e0(std::uint32_t&, File_1db5e0*);  // callee at 0x1e6d00
Form_1db5e0* LookupForm1db5e0(std::uint32_t);  // callee at 0x1e5860
extern const char g_formType1db5e0[];
extern const char g_perkType1db5e0[];
void* CastForm1db5e0(void*, long, const void*, const void*, int);  // callee at 0x15a97da

class InitItemPerkRankDataVisitor
{
public:
    virtual std::uint32_t Visit(Rank_1db5e0* a_entry);

    const Form_1db5e0* owner;  // 08
};
