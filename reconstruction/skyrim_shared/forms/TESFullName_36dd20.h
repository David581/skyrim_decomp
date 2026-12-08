// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFullName: EXE_RTTI
// TESFullName::fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; here a one-pointer string wrapper
// TESFullName::Function36dd20, TESFullName::unk00, NameString36dd20, NameString36dd20::Assign, ContextScope36dd20, g_threadContext36dd20_tls_0x768, a_contextTag, a_text: GUESS(low); the thread-local value at TLS offset 0x768 is saved, set and restored around the call
// ContextScope36dd20::saved, NameString36dd20::entry: GUESS(low); names not taken from a source
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_threadContext36dd20_tls_0x768;

class ContextScope36dd20
{
public:
    explicit ContextScope36dd20(std::uint32_t a_contextTag) : saved(g_threadContext36dd20_tls_0x768) { g_threadContext36dd20_tls_0x768 = a_contextTag; }
    ~ContextScope36dd20() { g_threadContext36dd20_tls_0x768 = saved; }

private:
    std::uint32_t saved;
};

struct NameString36dd20
{
    void Assign(const char* a_text);

    const char* entry;
};

class TESFullName
{
public:
    // Stores the new name text while the thread context value is set for the call.
    void Function36dd20(const char* a_text);

    std::uint8_t   unk00[0x8];
    NameString36dd20   fullName;
};
static_assert(offsetof(TESFullName, fullName) == 0x8, "fullName position");
