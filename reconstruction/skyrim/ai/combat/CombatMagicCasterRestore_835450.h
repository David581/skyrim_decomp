// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCasterRestore, CombatMagicCaster: EXE_RTTI
// AITimeStamp::LoadGame, BGSLoadGameBuffer::LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer, AITimeStamp: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function835450, Function8335f0, stamp, restoreA24, restoreB28, unk08, a_buffer, a_dest, a_width, a_repeat: GUESS(low)
#pragma once
#include <cstdint>

class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* a_dest, std::uint32_t a_width, std::uint32_t a_repeat);
};

struct AITimeStamp
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);

    // 00
    std::uint32_t unk00;
};

class CombatMagicCaster
{
public:
    virtual ~CombatMagicCaster();  // 00

    void Function8335f0(BGSLoadGameBuffer* a_buffer);

    // 08
    std::uint8_t unk08[0x18];
};
static_assert(0x20 == sizeof(CombatMagicCaster), "base part ends at 0x20");

class CombatMagicCasterRestore : public CombatMagicCaster
{
public:
    void Function835450(BGSLoadGameBuffer* a_buffer);

    // 20
    AITimeStamp   stamp;
    // 24
    std::uint32_t restoreA24;
    // 28
    std::uint32_t restoreB28;
};
