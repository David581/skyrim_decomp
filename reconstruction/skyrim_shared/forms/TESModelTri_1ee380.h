// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESModelTri: EXE_RTTI
// TESModelTri::Function1ee380, TESModelTri::unk00, TESModelTri::modelName, NameString1ee380, NameString1ee380::Assign, ContextScope1ee380, g_threadContext1ee380_tls_0x768, a_contextTag, a_path: GUESS(low); the thread-local value at TLS offset 0x768 is saved, set and restored around the call
// ContextScope1ee380::saved, NameString1ee380::entry: GUESS(low); names not taken from a source
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_threadContext1ee380_tls_0x768;

class ContextScope1ee380
{
public:
    explicit ContextScope1ee380(std::uint32_t a_contextTag) : saved(g_threadContext1ee380_tls_0x768) { g_threadContext1ee380_tls_0x768 = a_contextTag; }
    ~ContextScope1ee380() { g_threadContext1ee380_tls_0x768 = saved; }

private:
    std::uint32_t saved;
};

struct NameString1ee380
{
    void Assign(const char* a_path);

    const char* entry;
};

class TESModelTri
{
public:
    // Stores the new model path text while the thread context value is set for the call.
    void Function1ee380(const char* a_path);

    std::uint8_t    unk00[0x8];
    NameString1ee380 modelName;
};
static_assert(offsetof(TESModelTri, modelName) == 0x8, "modelName position");
