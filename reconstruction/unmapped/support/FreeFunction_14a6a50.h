// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// MemoryManager, MemoryManager::GetThreadScrapHeap, ScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function14a6a50, Parser14a6a50, Source14a6a50, ErrorLogger14a6a50, Type14a6a50, String14a6a50, Array14a6a50, Tail14a6a50, FormatText118990, Parse14dac00, Swap14a97b0, GetName, Report, Slot00 to Slot07, SetUpOnce, CurrentScrapHeap, g_memoryManager, g_memoryManagerState, kTextFormat_1b267e0, kTextFormat_1b26808, errorLogger, source, count, isNative, kBoth, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char kTextFormat_1b267e0[];
extern const char kTextFormat_1b26808[];

// A per-thread heap for short-lived blocks.
class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment);  // callee at 0xcdf660
};

class MemoryManager
{
public:
    void       SetUpOnce(std::uint32_t* a_state);         // callee at 0xcde810
    ScrapHeap* GetThreadScrapHeap(std::uint32_t a_unk);  // callee at 0xcdd7e0
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

// The scrap heap of the calling thread; sets the manager up first when that has not been done.
inline ScrapHeap* CurrentScrapHeap()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager.GetThreadScrapHeap(0);
}

struct String14a6a50
{
    ~String14a6a50();  // callee at 0xeb1100

    const char* text;  // 00
};

struct Array14a6a50
{
    ~Array14a6a50();  // callee at 0x3ba870

    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t count;        // 18
    std::uint32_t unk1C;        // 1C
};
static_assert(offsetof(Array14a6a50, count) == 0x18, "Array14a6a50::count offset");

struct Tail14a6a50
{
    ~Tail14a6a50();  // callee at 0x14d7400

    std::uint64_t unk00;        // 00
    std::uint32_t count;        // 08
    std::uint8_t  unk0C[0x3C];  // 0C
};
static_assert(offsetof(Tail14a6a50, count) == 0x8, "Tail14a6a50::count offset");

// What the parser fills in. A new one stores the heap it came from in front of itself.
struct Type14a6a50
{
    Type14a6a50();  // callee at 0x14a1170

    static void* operator new(std::size_t a_size)
    {
        ScrapHeap*  heap = CurrentScrapHeap();
        ScrapHeap** block = static_cast<ScrapHeap**>(heap->Allocate(a_size + sizeof(ScrapHeap*), 8));
        if (block) {
            *block = heap;
            ++block;
        }
        return block;
    }
    static void operator delete(void* a_block);  // callee at 0x14a8580

    String14a6a50 unk00;       // 00
    String14a6a50 unk08;       // 08
    bool          isNative;    // 10
    std::uint8_t  unk11[0xF];  // 11
    Array14a6a50  unk20;       // 20
    Array14a6a50  unk40;       // 40
    Array14a6a50  unk60;       // 60
    Array14a6a50  unk80;       // 80
    Tail14a6a50   unkA0;       // A0
};
static_assert(offsetof(Type14a6a50, isNative) == 0x10, "Type14a6a50::isNative offset");
static_assert(offsetof(Type14a6a50, unk60) == 0x60, "Type14a6a50::unk60 offset");
static_assert(offsetof(Type14a6a50, unkA0) == 0xA0, "Type14a6a50::unkA0 offset");
static_assert(sizeof(Type14a6a50) == 0xE8, "Type14a6a50 size");

class Source14a6a50
{
public:
    virtual void               Slot00();   // 00
    virtual void               Slot01();   // 01
    virtual void               Slot02();   // 02
    virtual void               Slot03();   // 03
    virtual void               Slot04();   // 04
    virtual void               Slot05();   // 05
    virtual void               Slot06();   // 06
    virtual void               Slot07();   // 07
    virtual const char* const& GetName();  // 08
};

class ErrorLogger14a6a50
{
public:
    void Report(const char* a_name, const char* a_text, std::uint32_t a_level);  // callee at 0x1499f20
};

int  FormatText118990(char* a_out, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990
bool Parse14dac00(Type14a6a50& a_out, void* a_buffer, Source14a6a50* a_source, bool a_arg4, bool a_arg5, bool a_arg6, bool a_arg7, const char* a_name, ErrorLogger14a6a50* a_errorLogger);  // callee at 0x14dac00
void Swap14a97b0(Type14a6a50& a_first, Type14a6a50& a_second);  // callee at 0x14a97b0

class Parser14a6a50
{
public:
    static constexpr std::uint8_t kBoth = 3;

    bool Function14a6a50(const char* const& a_name, Type14a6a50*& a_out);  // compared: 0x14a6a50

    std::uint64_t       unk00;        // 00
    ErrorLogger14a6a50* errorLogger;  // 08
    Source14a6a50*      source;       // 10
    std::uint8_t        unk18[0x18];  // 18
    bool                unk30;        // 30
    bool                unk31;        // 31
    std::uint8_t        unk32;        // 32
};
static_assert(offsetof(Parser14a6a50, unk30) == 0x30, "Parser14a6a50::unk30 offset");
