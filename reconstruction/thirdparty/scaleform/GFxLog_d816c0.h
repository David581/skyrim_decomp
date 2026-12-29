// Source exposure: mixed (pinned image and cited public names).
// Code origin: original reconstruction using cited names and stand-in layouts.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxLog, LogScriptError: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountImpl: from GRefCountImplCore.h, labelled there
// GFxState, GFxLogBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// LogMessageVarg: CRASHLOGGER_PDB(59818@2026.10.24)
// unk10: GUESS(low)
#pragma once

#include <cstdarg>
#include <cstdint>

#include "GRefCountImplCore.h"

// A part of the configuration of the player that can be replaced; it counts its owners.
class GFxState : public GRefCountImpl
{
public:
    ~GFxState() override;
    virtual void LogMessageVarg(std::uint32_t messageType, const char* fmt, std::va_list argList);  // 08

    std::uint64_t unk10;  // 10
};
static_assert(sizeof(GFxState) == 0x18, "GFxState size");

template <class Derived>
class GFxLogBase
{
public:
    virtual ~GFxLogBase();

    void LogScriptError(const char* fmt, ...);
};

class GFxLog : public GFxState, public GFxLogBase<GFxLog>
{
public:
};
static_assert(sizeof(GFxLog) == 0x20, "GFxLog size");
