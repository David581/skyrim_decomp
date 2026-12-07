// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock guard comes from bscore/BSReadWriteLock.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, _lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FindRecord, RemoveRecord, Function171380, ExtraRecord171380, unk00: GUESS(low)
#pragma once

#include "../../bscore/BSReadWriteLock.h"

struct ExtraRecord171380;

class ExtraDataList
{
public:
    ExtraRecord171380* FindRecord(unsigned a_typeIndex);
    void RemoveRecord(ExtraRecord171380* a_record, bool a_flag);

    void Function171380();

private:
    unsigned char unk00[0x18];
    BSReadWriteLock _lock;
};
