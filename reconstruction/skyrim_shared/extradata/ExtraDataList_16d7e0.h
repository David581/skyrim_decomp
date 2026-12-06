// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock guard comes from bscore/BSReadWriteLock.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, _lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::RemoveExtraDataByType: CRASHLOGGER_PDB(59818@2026.10.24); that table names the owner BSExtraDataList, the unit keeps ExtraDataList as the other units here do
// FindRecord, RemoveRecord, Function16d7e0, ExtraRecord16d7e0, unk00: GUESS(low)
#pragma once

#include "../../bscore/BSReadWriteLock.h"

struct ExtraRecord16d7e0;

class ExtraDataList
{
public:
    ExtraRecord16d7e0* FindRecord(unsigned a_typeIndex);
    void RemoveRecord(ExtraRecord16d7e0* a_record, bool a_flag);

    void Function16d7e0();

private:
    unsigned char unk00[0x18];
    BSReadWriteLock _lock;
};
