// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScript__Internal__NativeFunctionStub, BSScript__Internal__NativeFunctionStub::Call: CRASHLOGGER_PDB(59818@2026.10.24)
// AllocTagGuard_14acd70, TypeInfo_14acd70, Variable_14acd70, CallStack_14acd70, ErrorLogger_14acd70, FormatText_14acd70, PostError_14acd70, Cleanup_14acd70, g_tlsMemTag_14acd70, g_stubFormat_14acd70, prevTag, rawType, raw, typeInfo, value, unk00, returnSlot, name, a_tag, a_type, a_rhs, a_text, a_severity, a_buf, a_size, a_fmt, a_name, a_stack, a_logger: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

extern __declspec(thread) std::uint32_t g_tlsMemTag_14acd70;  // tls:0x768

extern const char g_stubFormat_14acd70[];

// Formats a diagnostic string into a_buf.
extern "C" int FormatText_14acd70(char* a_buf, std::size_t a_size, const char* a_fmt, const char* a_name);  // external: 0x118990

// RAII guard for the thread-local memory allocation tag.
struct AllocTagGuard_14acd70
{
    explicit AllocTagGuard_14acd70(std::uint32_t a_tag)
        : prevTag(g_tlsMemTag_14acd70)
    {
        g_tlsMemTag_14acd70 = a_tag;
    }

    ~AllocTagGuard_14acd70()
    {
        g_tlsMemTag_14acd70 = prevTag;
    }

    std::uint32_t prevTag;  // 00
};

// Papyrus variable type descriptor.
struct TypeInfo_14acd70
{
    TypeInfo_14acd70()
        : rawType(0)
    {
    }

    explicit TypeInfo_14acd70(std::uint32_t a_type)
        : rawType(a_type)
    {
    }

    union
    {
        std::uint32_t rawType;  // 00
        std::uint64_t raw;      // 00
    };
};
static_assert(sizeof(TypeInfo_14acd70) == 0x08, "TypeInfo_14acd70 size");

// Papyrus script variable value slot.
struct Variable_14acd70
{
    Variable_14acd70()
    {
        std::memset(this, 0, sizeof(*this));
    }

    ~Variable_14acd70()
    {
        Cleanup_14acd70();
    }

    void              Cleanup_14acd70();                             // external: 0x1491a00
    Variable_14acd70& operator=(const Variable_14acd70& a_rhs);     // external: 0x1491b00

    TypeInfo_14acd70 typeInfo;  // 00
    std::uint64_t    value;     // 08
};
static_assert(sizeof(Variable_14acd70) == 0x10, "Variable_14acd70 size");

// Script execution stack holding the active return slot.
struct CallStack_14acd70
{
    std::uint8_t     unk00[0x70];  // 00
    Variable_14acd70 returnSlot;   // 70
};
static_assert(offsetof(CallStack_14acd70, returnSlot) == 0x70, "CallStack_14acd70::returnSlot offset");

// Script error logger receiving formatted diagnostic messages.
struct ErrorLogger_14acd70
{
    void PostError_14acd70(const char* a_text, std::uint32_t a_severity);  // external: 0x1499d90
};

// Stub native function descriptor that logs an unimplemented-call error and returns empty.
class BSScript__Internal__NativeFunctionStub
{
public:
    // Logs a stub-call diagnostic and writes an empty return value to the stack.
    std::uint64_t Call(CallStack_14acd70** a_stack, ErrorLogger_14acd70* a_logger);  // compared: 0x14acd70

    std::uint8_t unk00[0x10];  // 00
    const char*  name;         // 10
};
static_assert(offsetof(BSScript__Internal__NativeFunctionStub, name) == 0x10, "BSScript__Internal__NativeFunctionStub::name offset");
