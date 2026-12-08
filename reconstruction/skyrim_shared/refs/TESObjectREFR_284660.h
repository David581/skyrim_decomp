// Source exposure: mixed (the pinned image listing; names from CrashLogger output).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Function284660, RefTaskBuilder, RefTaskBuilder::RefTaskBuilder, RefTaskBuilder::Run, RefTaskBuilder::unk00, unk*: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectREFR;

class RefTaskBuilder
{
public:
    explicit RefTaskBuilder(TESObjectREFR* a_ref);

    void Run(void* a_first, TESObjectREFR* a_ref, void* a_second);

    std::uint8_t unk00[0x50];
};

class TESObjectREFR
{
public:
    void Function284660(void* a_first, void* a_second);
};
