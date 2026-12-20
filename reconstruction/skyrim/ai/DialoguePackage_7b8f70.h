// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DialoguePackage, TESPackage: EXE_RTTI
// DialoguePackage::WriteToSaveGame, TESPackage::WriteToSaveGame, DialoguePackage::unk0E0, DialoguePackage::unk0E4, DialoguePackage::unk0E8, DialoguePackage::unk0EC: CRASHLOGGER_PDB(59818@2026.10.24); WriteToSaveGame is virtual slot 0x0E, declared here as a plain member; the layout follows reconstruction/generated/crashlogger_pdb/types/DialoguePackage.h
// DialoguePackage::unk0F0, DialoguePackage::unk0F1, TESPackage::unk20, a_buffer: GUESS(low); CrashLogger gives one 8-byte member at 0xF0, the compared code writes its first two bytes one by one
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"

class TESPackage : public TESForm
{
public:
    void WriteToSaveGame(BGSSaveGameBuffer* a_buffer);  // compared callee: 0x49d500

    std::uint8_t unk20[0xC0];  // 20
};
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

class DialoguePackage : public TESPackage
{
public:
    void WriteToSaveGame(BGSSaveGameBuffer* a_buffer);

    std::uint32_t   unk0E0;  // E0
    ObjectRefHandle unk0E4;  // E4
    ActorHandle     unk0E8;  // E8
    ActorHandle     unk0EC;  // EC
    std::uint8_t    unk0F0;  // F0
    std::uint8_t    unk0F1;  // F1
};
static_assert(offsetof(DialoguePackage, unk0E4) == 0xE4, "DialoguePackage::unk0E4 offset");
static_assert(offsetof(DialoguePackage, unk0F1) == 0xF1, "DialoguePackage::unk0F1 offset");
