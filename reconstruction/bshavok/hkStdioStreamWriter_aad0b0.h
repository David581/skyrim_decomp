// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkStdioStreamWriter_aad0b0: EXE_RTTI; the class is hkStdioStreamWriter
// StandardStream, kStandardOutput, kStandardError, m_handle, m_owned, a_stream: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdio>

#include "hkStdioStreamWriter_aad1c0.h"

// The numbers are the runtime's own numbers of its standard streams.
enum StandardStream
{
    kStandardOutput = 1,
    kStandardError = 2,
};

// The merged hkStdioStreamWriter has no constructor.
class hkStdioStreamWriter_aad0b0 : public hkStreamWriter
{
public:
    explicit hkStdioStreamWriter_aad0b0(StandardStream a_stream);  // compared: 0xaad0b0

    std::FILE* m_handle;  // 10
    bool       m_owned;   // 18, guess: whether the destructor closes the stream
};
static_assert(offsetof(hkStdioStreamWriter_aad0b0, m_owned) == 0x18, "the flag the constructor clears");
static_assert(sizeof(hkStdioStreamWriter_aad0b0) == 0x20, "the size the deleting destructor passes to the delete");
