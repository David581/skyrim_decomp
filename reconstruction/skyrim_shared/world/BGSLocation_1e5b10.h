// Source exposure: mixed (the pinned image listing; community PDB declarations; CommonLibSSE-NG declarations)
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, sourceFiles, BGSLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetMaster, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESFileContainer_1e2bb0.h"

class BGSLocation
{
};

class TESForm
{
public:
    TESFile1e2bb0* GetMaster() const;

    std::uint64_t    unk00;        // 00
    TESFileContainer sourceFiles;  // 08
};
static_assert(offsetof(TESForm, sourceFiles) == 0x08, "sourceFiles offset");
