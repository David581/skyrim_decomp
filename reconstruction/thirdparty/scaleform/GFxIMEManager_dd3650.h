// Source exposure: mixed (the pinned image listing, CrashLogger names and community declarations through the headers).
// Code origin: original reconstruction using Ben Corbin's layout in GFxIMEManager_dd35a0.h (81a468a7c2).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxIMEManager: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxIMEManager::~GFxIMEManager: GUESS(medium); destroys the holder allocated by the constructor at 0xdd35a0
// ActiveMovieHolder, m_activeMovieHolder, movie, refObj, fileName, unk10, unk20, unk28: GUESS(low)
// GFxMovieRoot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in MovieActionQueue_d45490.h
// GFxState, StateType, kIMEManager, stateType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in GFxState.h
// GFxState::~GFxState: GUESS(medium); the state has no resources of its own to release
// GRefCountImpl, GNewOverrideBase, GPtr, GRefCountNTSImpl, GString: from GRefCountImplCore.h and GString_cff530.h, labelled there
#pragma once

#include "GString_cff530.h"

class GFxMovieRoot;

// GFxState.h leaves the destructor implicit. The state has its own destructor here, as in GFxFontCacheManager_e6dce0.h.
class GFxState : public GRefCountImpl
{
public:
    enum class StateType
    {
        kIMEManager = 27
    };

    ~GFxState() override {}

    StateType stateType;  // 10
};
static_assert(sizeof(GFxState) == 0x18, "GFxState size");

// The constructor's view does not declare the manager's destructor.
class GFxIMEManager : public GFxState
{
public:
    struct ActiveMovieHolder : public GNewOverrideBase
    {
        GFxMovieRoot*          movie;     // 00
        GPtr<GRefCountNTSImpl> refObj;    // 08
        void*                  unk10;     // 10
        GString                fileName;  // 18
        GString                unk20;     // 20
        bool                   unk28;     // 28
    };
    static_assert(sizeof(ActiveMovieHolder) == 0x30, "ActiveMovieHolder size");

    ~GFxIMEManager() override;  // compared: 0xdd3650

    ActiveMovieHolder* m_activeMovieHolder;  // 18
    std::uint32_t      unk20;                // 20
};
static_assert(sizeof(GFxIMEManager) == 0x28, "GFxIMEManager size");
