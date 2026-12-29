// Source exposure: mixed (the pinned image listing and its exception data; CrashLogger PDB function boundaries through the included headers).
// Code origin: the parts and their constructors are those of the merged FreeFunction_13d3800.h, the other constructor of this class; member names follow the merged ReplyRequest.h and ServiceRequestBase_13d41d0.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the constructor, from Object_13d3800::Object_13d3800 in unmapped/support/FreeFunction_13d3800.cpp (this project, CC0-1.0)
// RequestCore13d39a0, method, RequestService13d39a0, service, value, hasValue, unk00010, port, name, services, RequestNotice13d39a0, notice, connection, url, headerList, headerRoom, isSecure, timeout, sampling, hidesHeaders, mark, hiddenFields, hiddenLists, unk21BC8, unk21DB0, unk21F98, playerId, secondPlayerId, outputPlayerId: GUESS(low) STANDIN; most names are those of the merged views of the class
// GetUnk23038, Unk_02, Unk_03, Unk_04, GetResponseText, SetResponseText, GetResponseUnk78, SetResponseUnk78, GetBody, GetBodyLength, GetBody2, GetBodyLength2, Unk_0D, GetUnk3B8, Unk_0F, SetUnk23038: GUESS(low); the slots are those of ServiceRequest.h
// RequestMark13d39a0, RequestNames13d39a0, unk00, length, text, count, room: GUESS(low) STANDIN
// RequestClient13d39a0, RequestClientBase13d39a0, ClientSlot00, FindServices13d39a0, client: GUESS(low) STANDIN; that the services are the second base of the client is read from the pointer that is null for no client and lies 8 bytes on for any other
// a_service, a_path, a_method, a_isSecure, a_hidesHeaders, a_text, a_value: GUESS(low)
// Sub08_13d3800, SubA_13d3800, Sub1378_13d3800, Sub217A0_13d3800, Sub217B0_13d3800, GetGlobal_13d3800, holder1A70, innerB488, svc180, OnInit, Link13e4820, WideText13d6510, Services13d6510, MakeAddress13d6510: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <type_traits>

#include "FreeFunction_13d3800.h"
#include "FreeFunction_13e4820.h"
#include "WideText13d6510.h"

// The first base of the client: a table of functions and nothing else that is known.
class RequestClientBase13d39a0
{
public:
    virtual void ClientSlot00();
};

// The client that sends the requests, as far as its bases go.
class RequestClient13d39a0 : public RequestClientBase13d39a0, public Services13d6510
{
};

// Returns the services that the client knows, or null without a client. The cast is needed because the merged
// Holder_13d3800, which is the same client, has no bases.
inline Services13d6510* FindServices13d39a0()
{
    return reinterpret_cast<RequestClient13d39a0*>(GetGlobal_13d3800()->holder1A70.get());
}

// The number of the service that answers, which may be missing. The merged Sub08_13d3800 is the same with a constructor for the
// missing number only.
struct RequestService13d39a0
{
    // Starts with a number.
    explicit RequestService13d39a0(std::uint32_t a_service) : hasValue(true) { value = a_service; }
    ~RequestService13d39a0();  // callee at 0x13d3d10

    std::uint32_t value;     // 00
    bool          hasValue;  // 04
};
static_assert(sizeof(RequestService13d39a0) == 0x08, "RequestService13d39a0 size");

// Tells the service at 180 that a request is being made; its value is not set. guess: a member of its own, because both constructors
// of the request make the call right after the member before it, and nothing else is written at its place. The merged Sub178_13d3800 makes the
// call in the constructor of the next member. That one cannot be used here: the next member is Link13e4820, whose merged constructor at 0x13d2cc0
// does not make the call.
struct RequestNotice13d39a0
{
    RequestNotice13d39a0() { GetGlobal_13d3800()->holder1A70->innerB488->svc180.OnInit(); }

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(RequestNotice13d39a0) == 0x08, "RequestNotice13d39a0 size");

// A short text with room for 31 characters, laid out as FixedText<0x20> of the merged ServiceRequest.h.
struct RequestMark13d39a0
{
    // Starts empty.
    RequestMark13d39a0() : length(0) { text[0] = 0; }

    std::uint64_t unk00;       // 00
    std::size_t   length;      // 08
    char          text[0x20];  // 10
};
static_assert(sizeof(RequestMark13d39a0) == 0x30, "RequestMark13d39a0 size");

// Up to ten short names; only the first `count` of them exist. Laid out as FieldNameList of the merged ServiceRequestBase_13d41d0.h.
struct RequestNames13d39a0
{
    // Starts without names.
    RequestNames13d39a0() : count(0) {}

    std::size_t                                                count;     // 000
    std::aligned_storage_t<sizeof(RequestMark13d39a0), 8> room[10];  // 008
};
static_assert(sizeof(RequestNames13d39a0) == 0x1E8, "RequestNames13d39a0 size");

// The part that every request has. Table: 0x1aed450. Declared again because of the merged views of the class only
// Object_13d3800 has parts with their constructors, and it declares just the other constructor and ends before the last two members.
// The merged PreferenceRequest_136eb50.h declares this constructor on RequestCore_136eb50, with signed numbers and without the parts.
// It stays abstract: the slots marked = 0 hold the library's pure call function in the table.
class RequestCore13d39a0
{
public:
    RequestCore13d39a0(std::uint32_t a_service, const char* a_path, std::uint32_t a_method, bool a_isSecure, bool a_hidesHeaders);  // compared: 0x13d39a0

    virtual ~RequestCore13d39a0();                                      // 00
    virtual std::uint64_t  GetUnk23038() const;                         // 01
    virtual void           Unk_02();                                    // 02
    virtual void           Unk_03() = 0;                                // 03
    virtual void           Unk_04() = 0;                                // 04
    virtual const char*    GetResponseText() const;                     // 05
    virtual void           SetResponseText(const char* a_text) = 0;     // 06
    virtual std::int64_t   GetResponseUnk78() const;                    // 07
    virtual void           SetResponseUnk78(std::int64_t a_value) = 0;  // 08
    virtual const char*    GetBody() const = 0;                         // 09
    virtual std::size_t    GetBodyLength() const = 0;                   // 0A
    virtual const char*    GetBody2() const;                            // 0B
    virtual std::size_t    GetBodyLength2() const;                      // 0C
    virtual bool           Unk_0D() const;                              // 0D
    virtual const wchar_t* GetUnk3B8() const;                           // 0E
    virtual bool           Unk_0F() const;                              // 0F
    virtual void           SetUnk23038(std::uint64_t a_value);          // 10

    RequestService13d39a0 service;           // 00008
    SubA_13d3800          unk00010;          // 00010
    std::uint16_t         port;              // 000B8
    SubA_13d3800          name;              // 000C0
    Services13d6510*      services;          // 00168
    RequestNotice13d39a0  notice;            // 00170
    Link13e4820           connection;        // 00178
    std::uint32_t         method;            // 003B0
    WideText13d6510       url;               // 003B8
    Sub1378_13d3800       headerList;        // 01378, a vector and the number of headers
    std::uint64_t         headerRoom[0x4080];  // 01398, room for sixteen headers
    bool                  isSecure;          // 21798
    Sub217A0_13d3800      timeout;           // 217A0
    Sub217B0_13d3800      sampling;          // 217B0
    bool                  hidesHeaders;      // 217C0
    RequestMark13d39a0    mark;              // 217C8
    RequestNames13d39a0   hiddenFields;      // 217F8
    RequestNames13d39a0   hiddenLists;       // 219E0
    RequestNames13d39a0   unk21BC8;          // 21BC8
    RequestNames13d39a0   unk21DB0;          // 21DB0
    bool                  unk21F98;          // 21F98
    std::uint64_t         playerId;          // 21FA0
    std::uint64_t         secondPlayerId;    // 21FA8
    std::uint64_t         outputPlayerId;    // 21FB0
};
static_assert(offsetof(RequestCore13d39a0, service) == 0x8, "RequestCore13d39a0::service offset");
static_assert(offsetof(RequestCore13d39a0, unk00010) == 0x10, "RequestCore13d39a0::unk00010 offset");
static_assert(offsetof(RequestCore13d39a0, port) == 0xB8, "RequestCore13d39a0::port offset");
static_assert(offsetof(RequestCore13d39a0, name) == 0xC0, "RequestCore13d39a0::name offset");
static_assert(offsetof(RequestCore13d39a0, services) == 0x168, "RequestCore13d39a0::services offset");
static_assert(offsetof(RequestCore13d39a0, connection) == 0x178, "RequestCore13d39a0::connection offset");
static_assert(offsetof(RequestCore13d39a0, method) == 0x3B0, "RequestCore13d39a0::method offset");
static_assert(offsetof(RequestCore13d39a0, url) == 0x3B8, "RequestCore13d39a0::url offset");
static_assert(offsetof(RequestCore13d39a0, headerList) == 0x1378, "RequestCore13d39a0::headerList offset");
static_assert(offsetof(RequestCore13d39a0, isSecure) == 0x21798, "RequestCore13d39a0::isSecure offset");
static_assert(offsetof(RequestCore13d39a0, timeout) == 0x217A0, "RequestCore13d39a0::timeout offset");
static_assert(offsetof(RequestCore13d39a0, sampling) == 0x217B0, "RequestCore13d39a0::sampling offset");
static_assert(offsetof(RequestCore13d39a0, hidesHeaders) == 0x217C0, "RequestCore13d39a0::hidesHeaders offset");
static_assert(offsetof(RequestCore13d39a0, mark) == 0x217C8, "RequestCore13d39a0::mark offset");
static_assert(offsetof(RequestCore13d39a0, hiddenFields) == 0x217F8, "RequestCore13d39a0::hiddenFields offset");
static_assert(offsetof(RequestCore13d39a0, hiddenLists) == 0x219E0, "RequestCore13d39a0::hiddenLists offset");
static_assert(offsetof(RequestCore13d39a0, unk21BC8) == 0x21BC8, "RequestCore13d39a0::unk21BC8 offset");
static_assert(offsetof(RequestCore13d39a0, unk21DB0) == 0x21DB0, "RequestCore13d39a0::unk21DB0 offset");
static_assert(offsetof(RequestCore13d39a0, unk21F98) == 0x21F98, "RequestCore13d39a0::unk21F98 offset");
static_assert(offsetof(RequestCore13d39a0, playerId) == 0x21FA0, "RequestCore13d39a0::playerId offset");
static_assert(offsetof(RequestCore13d39a0, outputPlayerId) == 0x21FB0, "RequestCore13d39a0::outputPlayerId offset");
static_assert(sizeof(RequestCore13d39a0) == 0x21FB8, "RequestCore13d39a0 size");
