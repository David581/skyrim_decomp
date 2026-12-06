// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectACTI, TESForm, TESFullName, BGSSaveFormBuffer: EXE_RTTI
// TESObjectACTI::SaveGame, BGSSaveFormBuffer::unk18: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFullName::GetFullName, TESObjectACTI::fullName, TESForm::SaveGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetFullName is slot 5 of the TESFullName vtable here
// BGSSaveFormBuffer::changeFlags, BGSSaveFormBuffer::unk1A, BGSSaveFormBuffer::WriteName, TESObjectACTI::unk08, kSaveFlagWriteName: GUESS(low)
// TESFullName::Unk_01 to Unk_04: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>

#pragma pack(push, 1)
class BGSSaveFormBuffer
{
public:
    virtual ~BGSSaveFormBuffer();

    void WriteName(const char* a_name, bool a_flag);

    std::uint8_t  unk08[0x10];
    std::uint16_t unk18;
    std::uint8_t  unk1A;
    // The change flags word starts at 0x1B, so it is unaligned.
    std::uint32_t changeFlags;
};
#pragma pack(pop)

class TESFullName
{
public:
    virtual ~TESFullName();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual const char* GetFullName() const;  // 05
};

class TESForm
{
public:
    virtual ~TESForm();

    void SaveGame(BGSSaveFormBuffer* a_buf);

    std::uint8_t unk08[0x28];
};

class TESObjectACTI : public TESForm
{
public:
    void SaveGame(BGSSaveFormBuffer* a_buf);  // compared: 0x27a5a0

    TESFullName fullName;  // 30
};
