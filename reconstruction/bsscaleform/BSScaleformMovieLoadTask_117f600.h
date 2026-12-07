// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below; community declarations through ../bscore/BSTask.h and ../thirdparty/scaleform/GRefCountImpl.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScaleformMovieLoadTask: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTask: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0) EXE_RTTI; declared in ../bscore/BSTask.h
// GRefCountImpl, GRefCountImpl::Release: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in ../thirdparty/scaleform/GRefCountImpl.h
// refObj, unk20, unk28, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSTask.h"
#include "../thirdparty/scaleform/GRefCountImpl.h"

class BSScaleformMovieLoadTask : public BSTask
{
public:
    BSScaleformMovieLoadTask();
    ~BSScaleformMovieLoadTask() override;

    GRefCountImpl* refObj;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
};
static_assert(offsetof(BSScaleformMovieLoadTask, refObj) == 0x18, "BSScaleformMovieLoadTask::refObj offset");
static_assert(sizeof(BSScaleformMovieLoadTask) == 0x38, "BSScaleformMovieLoadTask size");
