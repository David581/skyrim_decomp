// Source exposure: mixed (the sibling decompilation; the pinned image listing).
// Code origin: the stand-in writer type and the compared body are adapted from the sibling decompilation bodies listed below; other names are ours. Stamped as a twin of exemplar 0xf60a80 (unmapped/support/Function_f60a80).
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// NiStream: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); declaration adapted from the sibling decompilation, identity with this function unproven
// NiBinaryWriter, m_ppVirtualMethodTable, m_uiStreamFlags, m_pfnRead, m_pfnWrite, BinaryWrite, m_pBackingStream, m_uiNumKeys: GUESS(low)
// The names on the line above follow the cited sibling bodies; the sibling declares them outside its headers.
// Function_f74f60, Functionf74f60, NiObject_SaveBinary_edc7d0, m_pKeys, m_eKeyType, g_saveKeyArray331ea30: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct NiBinaryWriter
{
    void* m_ppVirtualMethodTable;
    std::uint32_t m_uiStreamFlags;
    std::uint32_t unk0c;
    void* m_pfnRead;
    std::uint32_t(__cdecl* m_pfnWrite)(NiBinaryWriter*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    template <class T>
    inline void BinaryWrite(const T& a_value)
    {
        std::uint32_t size = sizeof(T);
        m_uiStreamFlags += m_pfnWrite(this, &a_value, size, &size, 1);
    }
};

struct NiStream
{
    std::uint8_t unk00[0x2a0];
    NiBinaryWriter* m_pBackingStream;
};

static_assert(offsetof(NiStream, m_pBackingStream) == 0x2a0, "m_pBackingStream offset");

void NiObject_SaveBinary_edc7d0(void* a_self, NiStream& a_stream);

using SaveKeyArrayFn_f74f60 = void(__cdecl*)(NiStream&, void*, std::uint32_t);

extern SaveKeyArrayFn_f74f60 g_saveKeyArray331ea30[];

class Function_f74f60
{
public:
    void Functionf74f60(NiStream& a_stream);  // compared: 0xf74f60

    std::uint8_t unk00[0x10];
    std::uint32_t m_uiNumKeys;
    std::uint32_t unk14;
    void* m_pKeys;
    std::int32_t m_eKeyType;
};

static_assert(offsetof(Function_f74f60, m_uiNumKeys) == 0x10, "m_uiNumKeys offset");

static_assert(offsetof(Function_f74f60, m_pKeys) == 0x18, "m_pKeys offset");

static_assert(offsetof(Function_f74f60, m_eKeyType) == 0x20, "m_eKeyType offset");
