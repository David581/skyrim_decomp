// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSBodyPart, BGSBodyPartData, parts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TestHavokLayer: CRASHLOGGER_PDB(59818@2026.10.24)
// Function38bd70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSBodyPart {
public:
    void TestHavokLayer();
};

class BGSBodyPartData {
public:
    void Function38bd70();

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    BGSBodyPart* parts[6];
};

static_assert(offsetof(BGSBodyPartData, parts) == 0x50, "BGSBodyPartData::parts offset mismatch");
