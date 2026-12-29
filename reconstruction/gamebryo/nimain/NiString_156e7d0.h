// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_5_o2.cpp:135
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_5_o2.cpp:239
// NiString::Resize, NiString::CopyOnWriteAndResize, NiString::AllocateAndCopyHandle, NiString::GetRealBufferSize, NiString::GetLength, NiString::DecRefCount, NiString::CalcLength: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the second is named in a comment above the body there
// NiString_156e7d0, BufferHeader, bufferSize, refCount, length, GetHeader, FreeBuffer, a_handle, a_delta, a_forceCopy: GUESS(low)
#pragma once

#include "NiStringBuffer156b540_156b540.h"
#include "NiString_156e5e0.h"

#include <cstddef>
#include <intrin.h>
#include <string.h>

// The merged NiString lacks Resize and the header in front of the text.
class NiString_156e7d0 : public NiString
{
public:
    // Stands directly in front of the text that m_kHandle points to.
    struct BufferHeader
    {
        std::size_t        bufferSize;  // 00, this header included
        unsigned long long refCount;    // 08
        std::size_t        length;      // 10
    };
    static_assert(sizeof(BufferHeader) == 0x18, "NiString buffer header size");

    bool Resize(unsigned int a_delta);                                // compared: 0x156e7d0
    void CopyOnWriteAndResize(unsigned int a_delta, bool a_forceCopy);  // compared: 0x156e9b0

private:
    static char* AllocateAndCopyHandle(char* a_handle);  // callee at 0x156e570

    static BufferHeader* GetHeader(char* a_handle)
    {
        return reinterpret_cast<BufferHeader*>(a_handle) - 1;
    }

    static std::size_t GetRealBufferSize(char* a_handle)
    {
        if (a_handle == nullptr) {
            return 0;
        }
        return GetHeader(a_handle)->bufferSize - sizeof(BufferHeader);
    }

    static std::size_t GetLength(char* a_handle)
    {
        if (a_handle == nullptr) {
            return 0;
        }
        return GetHeader(a_handle)->length;
    }

    // Frees the buffer of a text; accepts null.
    static void FreeBuffer(char* a_handle)
    {
        if (a_handle) {
            Unlockeaca30::Functioneaca30(GetHeader(a_handle));
        }
    }

    // Gives up this string's share of the buffer and frees the buffer with the last share.
    void DecRefCount()
    {
        if (m_kHandle) {
            BufferHeader* header = GetHeader(m_kHandle);
            _InterlockedDecrement64(reinterpret_cast<long long*>(&header->refCount));  // the buffer is shared between strings
            if (header->refCount == 0) {
                FreeBuffer(m_kHandle);
            }
            m_kHandle = nullptr;
        }
    }

    void CalcLength()
    {
        if (m_kHandle) {
            GetHeader(m_kHandle)->length = strlen(m_kHandle);
        }
    }
};
