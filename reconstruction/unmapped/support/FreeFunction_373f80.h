// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ShowGlobalVars: CRASHLOGGER_PDB(59818@2026.10.24)
// ConsoleLog373f80, FormArrayIter373f80, FormArray373f80, DataHandler373f80: STANDIN GUESS(low)
// Print, VisitGlobal373f80, g_consoleLog373f80, g_header373f80, g_dataHandler373f80, ptr, elems, cap, unk0C, elemCount, unk00, globals: GUESS(low)
// paramInfo, scriptData, thisObj, containingObj, scriptObj, locals, result, opcodeOffsetPtr: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct ConsoleLog373f80
{
    void Print(const char* fmt, ...);
};

struct FormArrayIter373f80
{
    explicit FormArrayIter373f80(void** p)
        : ptr(p)
    {
    }

    FormArrayIter373f80(const FormArrayIter373f80& other)
        : ptr(other.ptr)
    {
    }

    ~FormArrayIter373f80() {}

    bool operator!=(const FormArrayIter373f80& other) const
    {
        return ptr != other.ptr;
    }

    void** ptr;
};

struct FormArray373f80
{
    void**        elems;
    std::uint32_t cap;
    std::uint32_t unk0C;
    std::uint32_t elemCount;
};
static_assert(offsetof(FormArray373f80, elemCount) == 0x10, "elemCount sits at 0x10");

struct DataHandler373f80
{
    std::uint8_t    unk00[0xE8];
    FormArray373f80 globals;
};
static_assert(offsetof(DataHandler373f80, globals) == 0xE8, "globals sits at 0xE8");

extern ConsoleLog373f80*  g_consoleLog373f80;
extern const char         g_header373f80[];
extern DataHandler373f80* g_dataHandler373f80;

std::uint32_t VisitGlobal373f80(void* globalForm);

// Console command handler: prints the globals header and iterates over all loaded global variable
// forms. The command takes no parameters, so the handler arguments are unused.
bool ShowGlobalVars(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&        result,
    std::uint32_t& opcodeOffsetPtr);  // compared: 0x373f80
