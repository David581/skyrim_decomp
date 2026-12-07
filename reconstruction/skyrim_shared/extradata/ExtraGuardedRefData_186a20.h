// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveGameBuffer: EXE_RTTI
// BGSSaveGameBuffer::SaveDataEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraGuardedRefData::SaveGame, BGSSaveGameBuffer::SaveRefID, refID, guardFlags, guardMode, unk* members, ExtraGuardedRefData: GUESS(low)
#pragma once

#include <cstdint>

class BGSSaveGameBuffer
{
public:
    void SaveRefID(std::uint32_t id, std::uint32_t mode);
    void SaveDataEndian(const void* data, std::uint32_t size, std::uint32_t unitSize, std::uint32_t extra);
};

class ExtraGuardedRefData
{
public:
    void SaveGame(BGSSaveGameBuffer* buffer) const;

    std::uint32_t refID;
    std::uint32_t guardFlags;
    std::uint8_t  guardMode;
    std::uint8_t  unk09[0x7];
};
