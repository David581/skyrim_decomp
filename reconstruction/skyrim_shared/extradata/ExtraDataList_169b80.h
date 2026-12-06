// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock guard comes from bscore/BSReadWriteLock.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, _lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::RemoveExtraDataByType: CRASHLOGGER_PDB(59818@2026.10.24); that table names the owner BSExtraDataList, the unit keeps ExtraDataList as the other units here do
// FindRecord, RemoveRecord, Function169b80, ExtraRecord169b80, unk00: GUESS(low)
#pragma once

#include "../../bscore/BSReadWriteLock.h"

struct ExtraRecord169b80;

class ExtraDataList
{
public:
    ExtraRecord169b80* FindRecord(unsigned a_typeIndex);
    void RemoveRecord(ExtraRecord169b80* a_record, bool a_flag);

    void Function169b80();

private:
    unsigned char unk00[0x18];
    BSReadWriteLock _lock;
};
