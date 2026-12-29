// Source exposure: mixed (pinned image listing, CrashLogger delegate hint and community declaration in FxDelegate_117a940.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Delegate_117a900, DelegateState_117a900, type, kind, callbacks, CallbackTable_117a900, kDelegate: GUESS(low) STANDIN; names inferred from use
// RefBase_e9bd40: from unmapped/support/FreeFunction_e9bd40.h, labelled there
#pragma once

#include "FreeFunction_e9bd40.h"

struct CallbackTable_117a900;

struct DelegateState_117a900 : RefBase_e9bd40
{
    // Set the delegate kind and acquire the initial reference.
    explicit DelegateState_117a900(unsigned type) : kind(type) {}
    unsigned kind;
};

struct Delegate_117a900 : DelegateState_117a900
{
    static constexpr unsigned kDelegate = 9;
    Delegate_117a900();
    ~Delegate_117a900() override;

    CallbackTable_117a900* callbacks;
};
