// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFullName: EXE_RTTI
// TESFullName::fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; here a one-pointer string wrapper
// TESFullName::Function190aa0, TESFullName::unk00, NameString190aa0, NameString190aa0::Assign, ContextScope190aa0, g_threadContext190aa0_tls_0x768, a_contextTag, a_text: GUESS(low); the thread-local value at TLS offset 0x768 is saved, set and restored around the call
// ContextScope190aa0::saved, NameString190aa0::entry: GUESS(low); names not taken from a source
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_threadContext190aa0_tls_0x768;

class ContextScope190aa0
{
public:
    explicit ContextScope190aa0(std::uint32_t a_contextTag) : saved(g_threadContext190aa0_tls_0x768) { g_threadContext190aa0_tls_0x768 = a_contextTag; }
    ~ContextScope190aa0() { g_threadContext190aa0_tls_0x768 = saved; }

private:
    std::uint32_t saved;
};

struct NameString190aa0
{
    void Assign(const char* a_text);

    const char* entry;
};

class TESFullName
{
public:
    // Stores the new name text while the thread context value is set for the call.
    void Function190aa0(const char* a_text);

    std::uint8_t   unk00[0x8];
    NameString190aa0   fullName;
};
static_assert(offsetof(TESFullName, fullName) == 0x8, "fullName position");
