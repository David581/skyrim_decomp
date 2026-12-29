// Source exposure: mixed (the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NiString, NiString::INVALID_INDEX, NiString::NiString, NiString::FindOneOf, NiString::ToFloat, NiString::ToPoint3, m_kHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiString::~NiString, NiString::Release: GUESS(low); chosen here, some after similar names of the sibling
// NiString::Header, NiString::Free: GUESS(low); names chosen here
// found, index, header: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_text, a_set, a_value, a_point: GUESS(low); names chosen here
// NiString::Left: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiString::Length, NiString::UpdateLength, NiString::HasRange, a_begin, a_end, AllocateBuffer156e470, a_other, a_room, a_size, a_count: GUESS(low); names chosen here
// g_name1b4b3a0, g_name1b4b3a4: GUESS(low); names chosen here
// StringHeader_156e570, Function156e4f0, Function156e570, Unlockeaca30: from the included headers, labelled there
// NiPoint3: from gamebryo/nimain/NiPoint3_edbd10.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_3_f2.cpp:18 (FindOneOf and ToFloat)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_3_f2.cpp:61 (the class around ToPoint3)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_2_f4.cpp:35 resembles NiString::~NiString (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_3_o2.cpp:515 resembles NiString::Header (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiString::ToBool, NiString::MakeReversed, shared: GUESS(low)
// NiString::CopyOnWrite: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name and the step are those of the merged unmapped/support/SharedText_156c710.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_3_o2.cpp:180 (CopyOnWrite, through that merged unit)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_4_o2.cpp:489 resembles NiString::CopyOnWrite (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: NiString::CopyOnWrite, from SharedText_156c710::CopyOnWrite in unmapped/support/SharedText_156c710.h (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <intrin.h>

#include "bscore/Unlockeaca30.h"
#include "gamebryo/nimain/NiPoint3_edbd10.h"
#include "unmapped/support/FreeFunction_156e4f0.h"
#include "unmapped/support/FreeFunction_156e570.h"

extern const char g_name1b4b3a0[];   // external: 0x1b4b3a0
extern const char g_name1b4b3a4[6];  // external: 0x1b4b3a4

// Makes a buffer for a text of up to a_size - 1 characters, with one reference.
char* AllocateBuffer156e470(std::uint32_t a_size);  // callee at 0x156e470

// A partial view of the Gamebryo string: one pointer to text that follows a header in the same buffer.
class NiString
{
public:
    static constexpr std::uint32_t INVALID_INDEX = ~0u;

    // Starts without a buffer.
    NiString() : m_kHandle(nullptr) {}

    // Shares the buffer of another string.
    NiString(const NiString& a_other) : m_kHandle(a_other.m_kHandle)
    {
        if (m_kHandle) {
            _InterlockedIncrement64(reinterpret_cast<long long*>(&Header(m_kHandle)->refCount));  // atomic: the buffer is shared by reference count
        }
    }

    // Makes an empty text with room for a_room characters.
    explicit NiString(std::uint32_t a_room) : m_kHandle(AllocateBuffer156e470(a_room + 1))
    {
        m_kHandle[0] = 0;
        UpdateLength();
    }

    // Makes a buffer that holds a copy of the text and records its length.
    NiString(const char* a_text) : m_kHandle(Function156e4f0(a_text))
    {
        if (m_kHandle) {
            Header(m_kHandle)->length = std::strlen(m_kHandle);
        }
    }

    // Gives up the buffer.
    ~NiString() { Release(m_kHandle); }

    // The header in front of the characters of a buffer.
    static StringHeader_156e570* Header(char* a_text) { return reinterpret_cast<StringHeader_156e570*>(a_text) - 1; }

    // Frees a buffer whatever its reference count is.
    static void Free(char*& a_text)
    {
        if (a_text) {
            StringHeader_156e570* header = Header(a_text);
            Unlockeaca30::Functioneaca30(header);
            a_text = nullptr;
        }
    }

    // Drops one reference to a buffer and frees it when that was the last one.
    static void Release(char*& a_text)
    {
        if (a_text) {
            StringHeader_156e570* header = Header(a_text);
            _InterlockedDecrement64(reinterpret_cast<long long*>(&header->refCount));  // atomic: the buffer is shared by reference count
            if (header->refCount == 0) {
                Free(a_text);
            }
            a_text = nullptr;
        }
    }

    // Records the length of the text in the header.
    void UpdateLength() { Header(m_kHandle)->length = std::strlen(m_kHandle); }

    std::size_t Length() const
    {
        if (!m_kHandle) {
            return 0;
        }
        return Header(m_kHandle)->length;
    }

    // Whether the characters from a_begin up to a_end, which is not included, are some of this text.
    bool HasRange(std::uint32_t a_begin, std::uint32_t a_end) const
    {
        return a_begin < a_end && a_begin < static_cast<std::uint32_t>(Length()) && a_end <= static_cast<std::uint32_t>(Length());
    }

    // The first a_count characters as a new string; all of them when the text is shorter.
    NiString Left(std::uint32_t a_count) const;  // compared: 0x156c040

    // The position of the first character that is also in the set.
    std::uint32_t FindOneOf(const char* a_set) const
    {
        if (!m_kHandle) {
            return INVALID_INDEX;
        }
        const char* found = std::strpbrk(m_kHandle, a_set);
        if (!found) {
            return INVALID_INDEX;
        }
        const int index = static_cast<int>(found - m_kHandle);
        if (index < 0) {
            return INVALID_INDEX;
        }
        return index;
    }

    // Reads a number; a result of zero counts only when the text has a minus sign or a zero digit.
    bool ToFloat(float& a_value) const
    {
        if (!m_kHandle) {
            return false;
        }
        a_value = static_cast<float>(std::atof(m_kHandle));
        if (a_value == 0.0f && FindOneOf(g_name1b4b3a0) == INVALID_INDEX) {
            return false;
        }
        return true;
    }

    // Reads a yes or no after leading blanks.
    static bool ToBool(NiString a_text);  // compared: 0x156f760

    bool ToPoint3(NiPoint3& a_point) const;  // compared: 0x156cd80

    // Takes an own copy of a text that other strings share.
    void CopyOnWrite()
    {
        if (m_kHandle && Header(m_kHandle)->refCount > 1) {
            char* shared = m_kHandle;
            m_kHandle = Function156e570(shared);
            Release(shared);
        }
    }

    // Turns the text around; a buffer that other strings share is copied first.
    void MakeReversed();  // compared: 0x156c7a0

    char* m_kHandle;  // 00
};
