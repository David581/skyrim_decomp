// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCasterRestore, CombatMagicCaster: EXE_RTTI
// AITimeStamp::LoadGame, BGSLoadGameBuffer::LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer, AITimeStamp: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function835450, Function8335f0, stamp, restoreA24, restoreB28, unk08, a_buffer, a_dest, a_width, a_repeat: GUESS(low)
// 0x835450 CombatMagicCasterRestore::Function835450
// Adapted bodies: none
#include "CombatMagicCasterRestore_835450.h"

void CombatMagicCasterRestore::Function835450(BGSLoadGameBuffer* a_buffer)
{
    Function8335f0(a_buffer);
    stamp.LoadGame(a_buffer);
    a_buffer->LoadDataEndian(&restoreA24, 4, 4);
    a_buffer->LoadDataEndian(&restoreB28, 4, 4);
}
