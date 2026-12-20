// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0xfdc660 MessageHandler::ctor
// Adapted bodies: none
#include "MessageHandler_fdc660.h"

MessageHandler::MessageHandler(bool a_flag)
    : MessageHandlerBase()
    , unk08()
    , unk20(a_flag)
{
    s_instance = this;
}
