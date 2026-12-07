// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectACTI::Load, TESFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::GetTESChunkID, TESFile::SeekNextSubrecord: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectACTI::InitBase279890, TESObjectACTI::ResetState279890, TESObjectACTI::LoadChunk279890, TESObjectACTI: GUESS(low)
#pragma once

#include <cstdint>

class TESFile
{
public:
    std::uint32_t GetTESChunkID();
    bool          SeekNextSubrecord();
};

class TESObjectACTI
{
public:
    bool Load(TESFile* modFile);

    void InitBase279890();
    void ResetState279890(std::uint32_t mode);
    void LoadChunk279890(TESFile* modFile);
};
