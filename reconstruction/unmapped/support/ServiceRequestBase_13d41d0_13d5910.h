// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included headers; names from leaves/RecordUpdates.h, unmapped/buffers/FixedText13d4ab0.h, unmapped/buffers/FixedText13d4fe0.h, unmapped/buffers/InlineText130c6e0.h, unmapped/wrappers/NullCheckedLogForwarders.h, unmapped/support/Element1376860_13762f0.h, unmapped/support/FixedBuffer13d7100.h, unmapped/support/FixedBuffer13d7180.h, unmapped/support/Obj12f8170.h, unmapped/support/Obj12f81e0.h, unmapped/support/ServiceRequestBase_13d41d0.h and unmapped/support/WarningLog12586a0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing, except WriteRequestWarning, which is adapted (see Adapted bodies).
// SPDX-License-Identifier: CC0-1.0
// RecordUpdates: GUESS(low); from leaves/RecordUpdates.h, labelled there
// Append, FixedText13d4ab0, length, text: GUESS(low) STANDIN; from unmapped/buffers/FixedText13d4ab0.h, labelled there
// Append, FixedText13d4fe0, length, text: GUESS(low) STANDIN; from unmapped/buffers/FixedText13d4fe0.h, labelled there
// Append, InlineText130c6e0, heap, inlineText, length: GUESS(low) STANDIN; from unmapped/buffers/InlineText130c6e0.h, labelled there
// CopyableText13762f0, Element1376860, Length, Text, text00, text80: GUESS(low) STANDIN; from unmapped/support/Element1376860_13762f0.h, labelled there
// FixedBuffer13d7100, Format: GUESS(low) STANDIN; from unmapped/support/FixedBuffer13d7100.h, labelled there
// FixedBuffer13d7180, data, length: GUESS(low) STANDIN; from unmapped/support/FixedBuffer13d7180.h, labelled there
// Function12f8170, Obj12f8170: GUESS(low) STANDIN; from unmapped/support/Obj12f8170.h, labelled there
// Function12f81e0, Obj12f81e0: GUESS(low) STANDIN; from unmapped/support/Obj12f81e0.h, labelled there
// GetBody, GetBodyLength, GetHost13d69e0, GetResponseUnk78, GetUnk3B8, MethodName, ServiceRequestBase_13d41d0, WriteBody13d5330, WriteLog, headers, hiddenAfter, hidesHeaders, outputPlayerId, playerId, secondPlayerId: GUESS(low) STANDIN; from unmapped/support/ServiceRequestBase_13d41d0.h, labelled there
// WRITE_WARNING_LOG, WarningLog12586a0, kLevel: GUESS(low) STANDIN; from unmapped/support/WarningLog12586a0.h, labelled there
// RequestLogLine, HiddenHeaderLine, HeaderValueStart, BodyText13d5910, AppendPiece, Compare, WriteRequestWarning, Replace, Format, Get: GUESS(low) STANDIN; the pieces of the log text
// g_invalidIdText, g_replaceWarning, g_threePlayersFormat, g_secondPlayerFormat, g_outputPlayerFormat, g_onePlayerFormat, g_noPlayerFormat, g_headerFormat, g_binaryFormat, g_bodyFormat, g_dots: GUESS(low); by what the texts say
// g_contentTypeName, g_jsonType, g_binaryType, g_bnetKeyName, g_sessionTokenName, g_firstPartyTokenName, g_clientApiKeyName, g_accessTokenName, g_serverApiKeyName, g_serverPrivateKeyName, g_serverKeyName, g_authorizationName: GUESS(low); by the header names and types they hold; the merged FreeFunction_13d3fc0.h calls g_bnetKeyName g_secondKey_13d3fc0
// Strstr_128eea0: GUESS(low) STANDIN; as in FreeFunction_13dfd20.h
// Wcsncmp_128ede0: GUESS(low) STANDIN; by its use
// Text133e1b0: GUESS(low) STANDIN; as in unmapped/buffers/InlineText130c6e0.cpp
// gLogChannel_20d5020: GUESS(low) STANDIN; as in FreeFunction_1258680.h
// CountWideCharacters_128ebf0: GUESS(low) STANDIN; from leaves/RecordUpdates.h
// LogConsoleEn_128c380, LogFilter_128c360, LogSinkEn_128c1a0, LogVerbosity_128c340, Text_1acd380: GUESS(low) STANDIN; from unmapped/wrappers/NullCheckedLogForwarders.h
// data, length: GUESS(low) STANDIN; from unmapped/support/FixedBuffer13d7100.h
// Capacity, Parts, a_message, a_out, a_piece, a_text, a_other, a_start, a_count, a_with, a_format, a_haystack, a_needle, a_first, a_second: GUESS(low); by their use
// Adapted bodies: WriteRequestWarning, from unmapped/support/WarningLog12586a0.h (this project, CC0-1.0)
#pragma once

// Declares ServiceRequestBase_13d41d0::WriteLog, compared: 0x13d5910.

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../leaves/RecordUpdates.h"
#include "../buffers/FixedText13d4ab0.h"
#include "../buffers/FixedText13d4fe0.h"
#include "../buffers/InlineText130c6e0.h"
#include "../wrappers/NullCheckedLogForwarders.h"
#include "Element1376860_13762f0.h"
#include "FixedBuffer13d7100.h"
#include "FixedBuffer13d7180.h"
#include "Obj12f8170.h"
#include "Obj12f81e0.h"
#include "ServiceRequestBase_13d41d0.h"
#include "WarningLog12586a0.h"

extern "C" unsigned int gLogChannel_20d5020;  // data at 0x20d5020

const char* Strstr_128eea0(const char* a_haystack, const char* a_needle);  // callee: 0x128eea0
int Wcsncmp_128ede0(const wchar_t* a_first, const wchar_t* a_second, std::size_t a_count);  // callee at 0x128ede0

extern const char g_invalidIdText[];   // external: 0x1b0b8a0
extern const char g_replaceWarning[];  // external: 0x1b0bc40

// The first line of the text, by which of the three players the request names.
extern const char g_threePlayersFormat[];  // external: 0x1b0b900
extern const char g_secondPlayerFormat[];  // external: 0x1b0b970
extern const char g_outputPlayerFormat[];  // external: 0x1b0b9c0
extern const char g_onePlayerFormat[];     // external: 0x1b0ba10
extern const char g_noPlayerFormat[];      // external: 0x1b0ba48

extern const char g_headerFormat[];  // external: 0x1b0bad0, one header with its value
extern const char g_binaryFormat[];  // external: 0x1b0bbd0, the size of a body that is not shown
extern const char g_bodyFormat[];    // external: 0x1b0bbf0, the start of a body

extern const wchar_t g_contentTypeName[];  // external: 0x1b0b0e8
extern const wchar_t g_jsonType[];         // external: 0x1b0ba70
extern const wchar_t g_binaryType[];       // external: 0x1b0ba98

// The names of the headers whose values are secret.
extern const wchar_t* g_bnetKeyName;             // external: 0x20d61c0
extern const wchar_t* g_sessionTokenName;        // external: 0x20d61c8
extern const wchar_t* g_firstPartyTokenName;     // external: 0x20d61f0
extern const wchar_t  g_clientApiKeyName[];      // external: 0x1b0bae8
extern const wchar_t  g_accessTokenName[];       // external: 0x1b0bb10
extern const wchar_t  g_serverApiKeyName[];      // external: 0x1b0bb30
extern const wchar_t  g_serverPrivateKeyName[];  // external: 0x1b0bb58
extern const wchar_t  g_serverKeyName[];         // external: 0x1b0bb88
extern const wchar_t  g_authorizationName[];     // external: 0x1b0bba8
extern const wchar_t  g_dots[];                  // external: 0x1b0bbc8, stands for the rest of a secret value

// Writes one warning without values to the console and to the log sink, unless the channel of the requests filters it out.
inline void WriteRequestWarning(const char* a_message)
{
    if (!LogFilter_128c360(gLogChannel_20d5020, WarningLog12586a0::kLevel)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5020) <= WarningLog12586a0::kLevel) {
            Obj12f8170::Function12f8170(WarningLog12586a0::kLevel, a_message);
        }
        if (LogSinkEn_128c1a0(WarningLog12586a0::kLevel, gLogChannel_20d5020)) {
            Obj12f81e0::Function12f81e0(WarningLog12586a0::kLevel, a_message);
        }
    }
}

// One line of the text, with room for 1999 characters.
struct RequestLogLine : FixedBuffer13d7180
{
    // Starts empty.
    RequestLogLine()
    {
        length = 0;
        data[0] = 0;
    }

    // Overwrites a_count characters from a_start on with a_with. Warns when a_start is not inside the text.
    void Replace(std::size_t a_start, std::size_t a_count, char a_with)
    {
        if (a_start >= length) {
            WRITE_WARNING_LOG(Text_1acd380, g_replaceWarning);
        } else {
            std::memset(data + a_start, a_with, a_count);
        }
    }
};

// The line of a header whose value is cut off.
struct HiddenHeaderLine : FixedBuffer13d7100
{
    // Starts empty.
    HiddenHeaderLine()
    {
        length = 0;
        data[0] = 0;
    }
};

// The start of a header's value.
struct HeaderValueStart : FixedText13d4fe0
{
    // Starts with a_count characters of a_text.
    HeaderValueStart(const wchar_t* a_text, std::size_t a_count)
    {
        length = 0;
        text[0] = 0;
        Append(a_text, a_count);
    }
};

// The tag of the narrow text whose Format is at 0x13d72f0.
struct Text133e1b0;

// The body of the request as it stands in the text, with room for 2047 characters in place.
struct BodyText13d5910 : InlineText130c6e0<0x7ff, Text133e1b0>
{
    // Starts empty.
    BodyText13d5910() {}

    // Writes the text with a printf format.
    BodyText13d5910& Format(const char* a_format, ...);  // callee at 0x13d7200

    // The characters, from the heap when the text has moved there.
    const char* Get() const { return heap.capacity() ? heap.data() : inlineText; }
    // How many characters the text has.
    std::size_t Length() const { return length; }
};

// Adds a finished piece to the end of the log text.
inline void AppendPiece(FixedText13d4ab0& a_out, const FixedBuffer13d7180& a_piece)
{
    a_out.Append(a_piece.data, a_piece.length);
}

// Adds a finished piece of the other kind to the end of the log text.
inline void AppendPiece(FixedText13d4ab0& a_out, const FixedBuffer13d7100& a_piece)
{
    a_out.Append(a_piece.data, a_piece.length);
}

// Adds the text of the body to the end of the log text.
inline void AppendPiece(FixedText13d4ab0& a_out, const BodyText13d5910& a_piece)
{
    a_out.Append(a_piece.Get(), a_piece.Length());
}

// Compares a_text with a_other, the final zero included: 0 when both say the same.
template <std::size_t Capacity, class Parts>
inline int Compare(const CopyableText13762f0<Capacity, Parts>& a_text, const wchar_t* a_other)
{
    return Wcsncmp_128ede0(a_text.Text(), a_other,
        std::min(a_text.Length() + 1, RecordUpdates::CountWideCharacters_128ebf0(a_other) + 1));
}

// Tells whether a_text says the same as a_other.
template <std::size_t Capacity, class Parts>
inline bool operator==(const CopyableText13762f0<Capacity, Parts>& a_text, const wchar_t* a_other)
{
    return Compare(a_text, a_other) == 0;
}
