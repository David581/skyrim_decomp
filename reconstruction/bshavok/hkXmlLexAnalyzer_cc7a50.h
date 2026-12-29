// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkParserBuffer_cc07f0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkXmlLexAnalyzer: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; CrashLogger names the caller of the caller, 0xcc7a10, as a member of this class. Declared again because the merged hkXmlStreamParser_cc0c90.h and hkXmlTagfileReader_c6d8f0.h show only its size, the merged Objcc7a10.h splits the buffer into single fields, and the merged Reader_c6ddc0.h, whose base class this view takes over, has no parser buffer
// Functioncc7a50, Functioncc8030, ReadCharacter, a_buffer, Token, kTokenComment, a_message, buffer, flags50, kReadSize, endMark, kMarkLength, matched, character, g_text1a1f1e8: GUESS(low)
// hkParserBuffer: from hkParserBuffer_cc07f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkParserBuffer_cc07f0.h"

extern const char g_text1a1f1e8[];  // data at 0x1a1f1e8

// Takes the next character, after reading more of the stream when the buffer is used up. Returns zero at the end.
inline char ReadCharacter(hkParserBuffer& a_buffer)
{
    constexpr int kReadSize = 256;
    if (a_buffer.current >= a_buffer.buffer.End()) {
        a_buffer.ReadMore(kReadSize);
        if (a_buffer.current >= a_buffer.buffer.End()) {
            return 0;
        }
    }
    return *a_buffer.current++;
}

// Splits the text of an XML stream into tokens.
class hkXmlLexAnalyzer : public hkReferencedObject
{
public:
    // Only the token that the compared function returns is named; the number is from the listing.
    enum Token : int
    {
        kTokenComment = 4
    };

    int Functioncc7a50();  // compared: 0xcc7a50

    // Returns the token for a fault in the text. The merged leaf Leafcc8030::Invoke is this function without its parameters,
    // since its body reads neither; the call here passes the object and a text. guess: other builds report the text.
    int Functioncc8030(const char* a_message);  // callee at 0xcc8030

    hkParserBuffer buffer;   // 10
    std::uint32_t  flags50;  // 50
};
static_assert(offsetof(hkXmlLexAnalyzer, buffer) == 0x10, "hkXmlLexAnalyzer::buffer offset");
static_assert(offsetof(hkXmlLexAnalyzer, flags50) == 0x50, "hkXmlLexAnalyzer::flags50 offset");
static_assert(sizeof(hkXmlLexAnalyzer) == 0x58, "hkXmlLexAnalyzer size");
