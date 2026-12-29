// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; the form is the one of the matched function at 0x199b40 (unmapped/support/Obj199b40). See Adapted bodies.
// Adapted bodies: NiBinaryStream_f8adb0::WriteDwords, treated as adapted: shaped like NiBinaryStream::binary_write (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiBinaryStream.cpp:32, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf8adb0 NiBinaryStream_f8adb0::WriteDwords
// CI hash: 0xf8adb0 ?WriteDwords@NiBinaryStream_f8adb0@@QEAAXPEBXI@Z
#include "Objf8adb0.h"

// Writes a_count 4-byte elements through the stream's write callback and advances the position by the result.
void NiBinaryStream_f8adb0::WriteDwords(const void* a_data, std::uint32_t a_count)
{
    std::uint32_t elementSize = 4;
    _absoluteCurrentPos += _writeFn(this, a_data, a_count * 4, &elementSize, 1);
}
