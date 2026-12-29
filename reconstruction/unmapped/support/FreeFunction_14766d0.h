// Source exposure: binary-analysis (the pinned image listing; log function declarations through the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Source_14766d0, Request_14766d0, GetId, Create, Lookup_13d6cb0, Find_13d67d0, g_logChannel_20d5020, g_retryFormat_1b1e8d8, g_retryFormat_1b1e908, g_retryFormat_1b1e938, Function14766d0: GUESS(low)
// Unk00, Unk08, Unk10, Unk18, Unk20, Unk28, Unk30, source, unk08, unk20, unk40, unk48, unk58, unk5c, a_handle, a_index, a_data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12f8170.h"
#include "Obj12f81e0.h"

// A polymorphic part that hands out the number the log lines show.
class Source_14766d0
{
public:
    virtual void          Unk00();
    virtual void          Unk08();
    virtual std::uint64_t GetId();
};

// An object that retries a request.
class Request_14766d0
{
public:
    virtual void  Unk00();
    virtual void  Unk08();
    virtual void  Unk10();
    virtual void  Unk18();
    virtual void  Unk20();
    virtual void  Unk28();
    virtual void  Unk30();
    virtual void* Create(void* a_data);

    void* Function14766d0();  // compared: 0x14766d0

    std::uint64_t  unk08[2];  // 08
    Source_14766d0 source;    // 18
    std::uint64_t  unk20[4];  // 20
    void*          unk40;     // 40
    std::uint64_t  unk48[2];  // 48
    std::int32_t   unk58;     // 58
    bool           unk5c;     // 5C
};
static_assert(offsetof(Request_14766d0, source) == 0x18, "Request_14766d0::source offset");
static_assert(offsetof(Request_14766d0, unk40) == 0x40, "Request_14766d0::unk40 offset");
static_assert(offsetof(Request_14766d0, unk58) == 0x58, "Request_14766d0::unk58 offset");
static_assert(offsetof(Request_14766d0, unk5c) == 0x5c, "Request_14766d0::unk5c offset");

void* Lookup_13d6cb0(void* a_handle, std::int32_t a_index);                 // callee at 0x13d6cb0
void* Find_13d67d0(void* a_handle, std::int32_t a_index, void** a_data);    // callee at 0x13d67d0

extern std::int32_t g_logChannel_20d5020;
extern const char   g_retryFormat_1b1e8d8[];
extern const char   g_retryFormat_1b1e908[];
extern const char   g_retryFormat_1b1e938[];
