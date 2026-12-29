// Source exposure: mixed (pinned image listing, CrashLogger delegate hint and community declaration in FxDelegate_117a940.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0x117a900 Delegate_117a900::Delegate_117a900
// CI hash: 0x117a900 ??0Delegate_117a900@@QEAA@XZ
// Adapted bodies: none
#include "Delegate_117a900.h"

// Construct a delegate without an allocated callback table.
Delegate_117a900::Delegate_117a900()
    : DelegateState_117a900(kDelegate), callbacks(nullptr)
{
}
