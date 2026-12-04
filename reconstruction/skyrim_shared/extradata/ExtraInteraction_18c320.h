// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; layout from community declarations
// ExtraInteraction, interaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefrInteraction, targetRefr: CRASHLOGGER_PDB(59818@2026.10.24)
// Function18c320, Function78c850, BSPointerHandleManagerInterface, Function687400, BSHandleSource, unk00, unk10, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSHandleSource;

class BSPointerHandleManagerInterface
{
public:
    static std::uint32_t* Function687400(BSHandleSource* a_obj, std::uint32_t* a_out);
};

struct RefrInteraction
{
    // Runs the interaction's follow-up once its target matches.
    void Function78c850();

    std::uint8_t  unk00[0x14];
    std::uint32_t targetRefr;  // 14
};
static_assert(offsetof(RefrInteraction, targetRefr) == 0x14, "targetRefr offset");

class ExtraInteraction
{
public:
    void Function18c320(BSHandleSource* a_ref);

    std::uint8_t     unk00[0x10];
    RefrInteraction* interaction;  // 10
};
static_assert(offsetof(ExtraInteraction, interaction) == 0x10, "interaction offset");
