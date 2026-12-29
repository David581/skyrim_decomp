// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaad0b0 hkStdioStreamWriter_aad0b0::hkStdioStreamWriter_aad0b0
// CI hash: 0xaad0b0 ??0hkStdioStreamWriter_aad0b0@@QEAA@W4StandardStream@@@Z
// Adapted bodies: none
#include "hkStdioStreamWriter_aad0b0.h"

// A writer to the standard error stream, or to the standard output for any other value.
hkStdioStreamWriter_aad0b0::hkStdioStreamWriter_aad0b0(StandardStream a_stream) :
    m_owned(false)
{
    m_handle = a_stream == kStandardError ? stderr : stdout;
}
