// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x156e7d0 NiString_156e7d0::Resize
// CI hash: 0x156e7d0 ?Resize@NiString_156e7d0@@QEAA_NI@Z
// 0x156e9b0 NiString_156e7d0::CopyOnWriteAndResize
// CI hash: 0x156e9b0 ?CopyOnWriteAndResize@NiString_156e7d0@@QEAAXI_N@Z
// Adapted bodies: Resize, CopyOnWriteAndResize and the inline helpers it uses, from src/f4staging/f4blk_142970000_5_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// oldHandle, header: GUESS(low)
#include "NiString_156e7d0.h"

// Makes room for a_delta more characters. Returns true when the text had to move to a new, larger buffer.
bool NiString_156e7d0::Resize(unsigned int a_delta)
{
    const std::size_t newSize = static_cast<unsigned int>(GetLength(m_kHandle)) + a_delta;
    if (newSize + 1 > GetRealBufferSize(m_kHandle)) {
        char* newHandle = AllocateStringBuffer(newSize);
        char* oldHandle = m_kHandle;
        const unsigned int copyLength = static_cast<unsigned int>(GetLength(oldHandle));
        memcpy(newHandle, oldHandle, static_cast<unsigned int>(GetLength(oldHandle)));
        newHandle[copyLength] = 0;
        DecRefCount();
        m_kHandle = newHandle;
        CalcLength();
        return true;
    }
    return false;
}

// Makes room for a_delta more characters. When the text could stay where it is, a buffer that other strings share is
// copied so that this string has its own; a_forceCopy asks for the copy in any case.
void NiString_156e7d0::CopyOnWriteAndResize(unsigned int a_delta, bool a_forceCopy)
{
    if (Resize(a_delta)) {
        return;
    }
    char* const oldHandle = m_kHandle;
    if ((oldHandle && GetHeader(oldHandle)->refCount > 1) || a_forceCopy) {
        m_kHandle = AllocateAndCopyHandle(oldHandle);
        if (oldHandle) {
            BufferHeader* const header = GetHeader(oldHandle);
            _InterlockedDecrement64(reinterpret_cast<long long*>(&header->refCount));  // the buffer is shared between strings
            if (header->refCount == 0) {
                FreeBuffer(oldHandle);
            }
        }
    }
}
