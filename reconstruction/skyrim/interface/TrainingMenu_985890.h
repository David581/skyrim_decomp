// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names from CommonLibSSE-NG and CrashLogger PDB as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TrainingMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// FxDelegateHandler, FxDelegateArgs, GetHandler, _handler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function985890, Function9858b0, Function985a90, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class FxDelegateHandler
{
public:
};

struct FxDelegateArgs
{
    std::uint64_t unk00[3];
    FxDelegateHandler* _handler;

    // Returns the delegate handler associated with the callback arguments.
    FxDelegateHandler* GetHandler() const
    {
        return _handler;
    }
};

static_assert(offsetof(FxDelegateArgs, _handler) == 0x18, "FxDelegateArgs::_handler offset");

class TrainingMenu : public FxDelegateHandler
{
public:
    void Function985a90();
    static void Function985890(const FxDelegateArgs& a_params);
    static void Function9858b0();
};
