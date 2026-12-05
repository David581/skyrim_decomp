// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; the lock guard comes from bscore/BSReadWriteLock.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, _lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FindRecord, Create, Function1692e0, ExtraRecord1692e0, unk00: GUESS(low)
#pragma once

#include "../../bscore/BSReadWriteLock.h"

struct ExtraRecord1692e0;

class ExtraDataList
{
public:
    ExtraRecord1692e0* FindRecord(unsigned typeIndex);

    // Looks one record up while holding the list's write lock.
    ExtraRecord1692e0* Function1692e0();

private:
    unsigned char unk00[0x18];
    BSReadWriteLock _lock;
};
