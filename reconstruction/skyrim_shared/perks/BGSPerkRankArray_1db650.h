// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, BGSPerkRankArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSPerkRankArray::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// AllocatePerkRanks, unk08, unk10, unk14: GUESS(low)
#pragma once

#include <cstdint>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}
};

class BGSPerkRankArray : public BaseFormComponent
{
public:
    BGSPerkRankArray();
    ~BGSPerkRankArray() override
    {
        AllocatePerkRanks(0);
    }

    void AllocatePerkRanks(std::uint32_t a_count);

    // 08
    void*         unk08;
    // 10
    std::uint32_t unk10;
    // 14
    std::uint32_t unk14;
};
static_assert(0x18 == sizeof(BGSPerkRankArray), "array size");
