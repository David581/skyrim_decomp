// Source exposure: mixed (pinned listing, community declarations and CrashLogger member names via NiIntegersExtraData.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Samples_1007880, Write, stream, samples, count, unk00: GUESS(low) STANDIN; names inferred from use
// From gamebryo/nimain/NiIntegersExtraData.h
// NiBinaryStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStreamLayout: GUESS(low)
// oStr: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "gamebryo/nimain/NiIntegersExtraData.h"

struct Samples_1007880
{
    void Write(NiStreamLayout& stream);

    unsigned char unk00[0x10];
    unsigned* samples;
    unsigned count;
};
