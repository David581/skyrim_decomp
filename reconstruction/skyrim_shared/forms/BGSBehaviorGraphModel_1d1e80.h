// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSBehaviorGraphModel: EXE_RTTI
// BGSBehaviorGraphModel::Function1d1e80, BGSBehaviorGraphModel::unk00, BGSBehaviorGraphModel::modelName, NameString1d1e80, NameString1d1e80::Assign, ContextScope1d1e80, g_threadContext1d1e80_tls_0x768, a_contextTag, a_path: GUESS(low); the thread-local value at TLS offset 0x768 is saved, set and restored around the call
// ContextScope1d1e80::saved, NameString1d1e80::entry: GUESS(low); names not taken from a source
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_threadContext1d1e80_tls_0x768;

class ContextScope1d1e80
{
public:
    explicit ContextScope1d1e80(std::uint32_t a_contextTag) : saved(g_threadContext1d1e80_tls_0x768) { g_threadContext1d1e80_tls_0x768 = a_contextTag; }
    ~ContextScope1d1e80() { g_threadContext1d1e80_tls_0x768 = saved; }

private:
    std::uint32_t saved;
};

struct NameString1d1e80
{
    void Assign(const char* a_path);

    const char* entry;
};

class BGSBehaviorGraphModel
{
public:
    // Stores the new model path text while the thread context value is set for the call.
    void Function1d1e80(const char* a_path);

    std::uint8_t     unk00[0x8];
    NameString1d1e80 modelName;
};
static_assert(offsetof(BGSBehaviorGraphModel, modelName) == 0x8, "modelName position");
