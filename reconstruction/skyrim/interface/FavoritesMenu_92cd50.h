// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB)
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FavoritesMenu, CanProcess, InputEvent, HasIDCode, QUserEvent, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIsThreadLockOwner: CRASHLOGGER_PDB(59818@2026.10.24)
// Function92cef0: GUESS(low)
#pragma once

#include <cstdint>

class BSFixedString;

class InputEvent {
public:
    virtual ~InputEvent();
    virtual bool HasIDCode() const;
    virtual const BSFixedString& QUserEvent() const;
};

bool BSIsThreadLockOwner(std::uint32_t a_lockId);
std::int8_t Function92cef0(const BSFixedString& a_userEvent);

class FavoritesMenu {
public:
    bool CanProcess(InputEvent* a_event);
};
