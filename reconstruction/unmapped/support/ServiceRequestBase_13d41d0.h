// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through Element1376860_13762f0.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// QuotedText, Append_13d4d20, Get, heap, length, inlineText, FieldName, FieldNameList, Append_1379590, Add, count, items, ServiceRequestBase_13d41d0, HideRequestValue, HideRequestList, HideResponseValue, HideResponseList, unk00008, hiddenRequestValues, hiddenRequestLists, hiddenResponseValues, hiddenResponseLists, g_quoteMark_1b588fc: GUESS(low) STANDIN
// WriteLog, GetHost13d69e0, WriteBody13d5330, MethodName, g_methodNames20d61a0, HostText, RequestMark, Length, method, headers, hidesHeaders, hiddenAfter, playerId, secondPlayerId, outputPlayerId, unk21798, unk21F98: GUESS(low) STANDIN; by what the log line of a request shows
// GetUnk23038, GetResponseText, SetResponseText, GetResponseUnk78, SetResponseUnk78, GetBody, GetBodyLength, GetBody2, GetBodyLength2, GetUnk3B8, Unk_02, Unk_03, Unk_04, Unk_0D, unk003B8: GUESS(low) STANDIN; the names of unmapped/support/ServiceRequest.h
// CopyableText13762f0, Element1376860: from unmapped/support/Element1376860_13762f0.h, labelled there
// HeaderList13772d0: from unmapped/support/HeaderList13772d0.h, labelled there
// FixedText13d4ab0: from unmapped/buffers/FixedText13d4ab0.h, labelled there
// Parts1384710: GUESS(low) STANDIN; as in unmapped/buffers/InlineWideText12ddcc0.cpp
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "../buffers/FixedText13d4ab0.h"
#include "Element1376860_13762f0.h"
#include "HeaderList13772d0.h"
#include "ServiceRequest.h"

extern const char g_quoteMark_1b588fc[];  // 0x1b588fc, one quotation mark

// A narrow text with room for 99 characters in place; longer text moves to the heap block.
// InlineText in ServiceRequest.h has the same members, but its constructor counts wide characters.
class QuotedText
{
public:
    // Starts as a copy of a_text.
    explicit QuotedText(const char* a_text) :
        length(0)
    {
        inlineText[0] = 0;
        heap.Clear();
        Append_13d4d20(a_text, RecordUpdates::CountCharacters_128eb90(a_text));
    }

    void Append_13d4d20(const char* a_text, std::size_t a_count);

    // Returns the text: from the heap block when there is one, from inside the object otherwise.
    const char* Get() const
    {
        const std::size_t heapSize = heap.Size();
        return heapSize > 0 ? heap.begin : inlineText;
    }

    HeapBlock<char> heap;              // 00
    std::size_t     length;            // 18
    char            inlineText[0x64];  // 20
};
static_assert(sizeof(QuotedText) == 0x88, "QuotedText size");

// The name of a field as it stands in a message, quotes included, with room for 31 characters.
class FieldName : public FixedText<0x20>
{
public:
    // Starts as a copy of a_text.
    explicit FieldName(const char* a_text)
    {
        length = 0;
        text[0] = 0;
        NullCheckedLogForwarders::Wrap13d4bc0(this, a_text);
    }

    // Copies the other name, which stays as it is.
    FieldName(FieldName&& a_other) noexcept
    {
        length = 0;
        text[0] = 0;
        Append_1379590(a_other.text, a_other.length);
    }

    void Append_1379590(const char* a_text, std::size_t a_count);
};
static_assert(sizeof(FieldName) == 0x30, "FieldName size");

// Up to Room field names, kept in place.
template <std::size_t Room>
class FieldNameList
{
public:
    // Adds a_name at the end; a full list stays as it is.
    void Add(FieldName&& a_name)
    {
        const std::size_t newCount = count + 1;
        if (newCount <= Room) {
            new (&items[newCount - 1]) FieldName(std::move(a_name));
            ++count;
        }
    }

    std::size_t count;  // 000

    // Only the first `count` names exist.
    union
    {
        FieldName items[Room];  // 008
    };
};
static_assert(sizeof(FieldNameList<10>) == 0x1E8, "FieldNameList size");

// The names of the request methods as they are sent.
extern const wchar_t* const g_methodNames20d61a0[];  // external: 0x20d61a0

// The helpers of the wide text whose Append is at 0x1384710.
struct Parts1384710;

// Wide text with room for 255 characters in place.
using HostText = CopyableText13762f0<0xFF, Parts1384710>;

// A short text that marks a place in the log line.
struct RequestMark : FixedText<0x20>
{
    // How many characters the mark has.
    std::size_t Length() const { return length; }
};

// ServiceRequestBase with the lists of fields whose values are replaced by stars when the message is logged.
// guess: the last two lists do for the answer what the first two do for the request.
// ServiceRequest.h keeps this part as unnamed bytes (unk01378), so the class there cannot express these functions.
class ServiceRequestBase_13d41d0
{
public:
    // The virtual functions are those of ServiceRequest.h.
    virtual ~ServiceRequestBase_13d41d0();                              // 00
    virtual std::uint64_t  GetUnk23038() const;                         // 01
    virtual void           Unk_02();                                    // 02
    virtual void           Unk_03() = 0;                                // 03
    virtual void           Unk_04() = 0;                                // 04
    virtual const char*    GetResponseText() const;                     // 05
    virtual void           SetResponseText(const char* a_text) = 0;     // 06
    virtual std::int64_t   GetResponseUnk78() const;                    // 07, the log line calls it the operation id
    virtual void           SetResponseUnk78(std::int64_t a_value) = 0;  // 08
    virtual const char*    GetBody() const = 0;                         // 09
    virtual std::size_t    GetBodyLength() const = 0;                   // 0A
    virtual const char*    GetBody2() const;                            // 0B
    virtual std::size_t    GetBodyLength2() const;                      // 0C
    virtual bool           Unk_0D() const;                              // 0D
    virtual const wchar_t* GetUnk3B8() const;                           // 0E, the path

    void HideRequestList(const char* a_field);    // compared: 0x13d41d0
    void HideRequestValue(const char* a_field);   // at 0x13d4330, declared only
    void HideResponseList(const char* a_field);   // at 0x13d4490, declared only
    void HideResponseValue(const char* a_field);  // at 0x13d45f0, declared only

    // Writes what is sent, for whom and where to, as text for the log.
    void WriteLog(FixedText13d4ab0& a_out);  // compared: 0x13d5910

    // The first part of the address, up to the path.
    HostText GetHost13d69e0();  // callee at 0x13d69e0
    // guess: writes the JSON body with the values of the hidden fields replaced.
    void WriteBody13d5330(FixedText13d4ab0& a_out);  // callee at 0x13d5330

    // The name of this request's method as it is sent.
    const wchar_t* MethodName() const { return g_methodNames20d61a0[method]; }

    std::uint8_t                unk00008[0x3A8];  // 00008
    std::int32_t                method;           // 003B0, the place of its name in g_methodNames20d61a0
    InlineText<wchar_t, 0x7D0>  unk003B8;         // 003B8
    HeaderList13772d0           headers;          // 01378
    std::uint8_t                unk21798[0x28];   // 21798
    bool                        hidesHeaders;     // 217C0, set: the log never shows the values of secret headers
    RequestMark                 hiddenAfter;      // 217C8, what follows this text in the log line is replaced by stars
    FieldNameList<10> hiddenRequestValues;   // 217F8
    FieldNameList<10> hiddenRequestLists;    // 219E0
    FieldNameList<10> hiddenResponseValues;  // 21BC8
    FieldNameList<10> hiddenResponseLists;   // 21DB0
    std::uint64_t     unk21F98;              // 21F98
    std::uint64_t     playerId;              // 21FA0, 0: the request is for no player
    std::uint64_t     secondPlayerId;        // 21FA8
    std::uint64_t     outputPlayerId;        // 21FB0
};
static_assert(offsetof(ServiceRequestBase_13d41d0, method) == 0x3B0, "method offset");
static_assert(offsetof(ServiceRequestBase_13d41d0, headers) == 0x1378, "headers offset");
static_assert(offsetof(ServiceRequestBase_13d41d0, hidesHeaders) == 0x217C0, "hidesHeaders offset");
static_assert(offsetof(ServiceRequestBase_13d41d0, hiddenAfter) == 0x217C8, "hiddenAfter offset");
static_assert(offsetof(ServiceRequestBase_13d41d0, playerId) == 0x21FA0, "playerId offset");
static_assert(offsetof(ServiceRequestBase_13d41d0, hiddenRequestValues) == 0x217F8, "hiddenRequestValues offset");
static_assert(offsetof(ServiceRequestBase_13d41d0, hiddenRequestLists) == 0x219E0, "hiddenRequestLists offset");
static_assert(offsetof(ServiceRequestBase_13d41d0, hiddenResponseValues) == 0x21BC8, "hiddenResponseValues offset");
static_assert(offsetof(ServiceRequestBase_13d41d0, hiddenResponseLists) == 0x21DB0, "hiddenResponseLists offset");
