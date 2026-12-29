// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; the form is the one of the matched function at 0x199b40 (unmapped/support/Obj199b40). See Adapted bodies.
// Adapted bodies: NiBinaryStream_f8adb0::WriteDwords, treated as adapted: shaped like NiBinaryStream::binary_write (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiBinaryStream.cpp:32, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBinaryStream_f8adb0: GUESS(low) STANDIN; a view of the merged NiBinaryStream, taken from the position at 08 and the write callback at 18
// Objf8adb0: GUESS(low) STANDIN; marker type of this file
// WriteDwords, a_data, a_count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nianimation/NiBlendInterpolator.h"

struct Objf8adb0 {};

// The merged NiBinaryStream declares no member that writes an array of 4-byte elements.
class NiBinaryStream_f8adb0 : public NiBinaryStream
{
public:
    void WriteDwords(const void* a_data, std::uint32_t a_count);  // compared: 0xf8adb0
};
static_assert(offsetof(NiBinaryStream_f8adb0, _absoluteCurrentPos) == 0x08, "_absoluteCurrentPos offset");
static_assert(offsetof(NiBinaryStream_f8adb0, _writeFn) == 0x18, "_writeFn offset");
