// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfc7900 QueuedFile::QueuedFile
// Adapted bodies: none
#include "QueuedFile_fc7900.h"

// Constructs a queued file I/O task with the given priority, attaches its parent, and captures the thread memory context.
QueuedFile::QueuedFile(std::uint8_t a_priority, void* a_parent)
    : IOTask(a_priority)
    , parent()
    , unk28(0)
    , unk30(0)
{
    SetParent(a_parent);
    memContext = g_tlsMemContext_fc7900;
}
