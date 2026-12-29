// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing over stream and memory views from merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function1562450, ContextScope_1562450, LocationBase_1562450, Location_1562450, GetLocation_1562450, InputStream_1562450, ScrapHeap_1562450: GUESS(low)
// GetThreadScrapHeap_1562450, g_memoryContext_1562450_tls_0x768, g_prefix_17ff758, g_format_1b4a108, g_format_1b4a118 and the members: GUESS(low)
// BSFixedString, MemoryManager, BSIOStreamTraits: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/MemoryManager.h"
#include "../../bssystem/BSIOStreamTraits.h"

extern __declspec(thread) std::uint32_t g_memoryContext_1562450_tls_0x768;
extern const char g_prefix_17ff758[];
extern const char g_format_1b4a108[];
extern const char g_format_1b4a118[];

// Puts the running thread into a memory context until the block ends.
struct ContextScope_1562450
{
    explicit ContextScope_1562450(std::uint32_t a_context) : saved(g_memoryContext_1562450_tls_0x768)
    {
        g_memoryContext_1562450_tls_0x768 = a_context;
    }
    ~ContextScope_1562450() { g_memoryContext_1562450_tls_0x768 = saved; }

    std::uint32_t saved;  // 00
};

class LocationBase_1562450
{
public:
    LocationBase_1562450() : unk08(false) {}
    virtual ~LocationBase_1562450();

    bool unk08;  // 08
};

// Where the stream looks for its files.
class Location_1562450 : public LocationBase_1562450
{
public:
    Location_1562450() : prefix(g_prefix_17ff758), unk18(0x10000), unk1C(false) {}
    ~Location_1562450() override;

    BSFixedString prefix;  // 10
    std::uint32_t unk18;   // 18
    bool unk1C;            // 1C
};
static_assert(sizeof(Location_1562450) == 0x20, "Location_1562450 size");

// The one location that these files are read from, built on first use.
inline Location_1562450* GetLocation_1562450()
{
    static Location_1562450 s_location;
    return &s_location;
}

class InputStream_1562450
{
public:
    InputStream_1562450(const char* a_path, Location_1562450* a_location);  // callee at 0xfe46b0
    virtual ~InputStream_1562450();                                       // callee at 0xfe48a0

    BSIOStreamTraits traits;  // 08
};
static_assert(sizeof(InputStream_1562450) == 0x20, "InputStream_1562450 size");

class ScrapHeap_1562450
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
};

ScrapHeap_1562450* GetThreadScrapHeap_1562450(MemoryManager* a_manager, std::uint32_t a_reserved);  // callee at 0xcdd7e0

bool Function1562450(void*, const char* a_name, char*& a_data, std::uint32_t& a_size);  // compared: 0x1562450
