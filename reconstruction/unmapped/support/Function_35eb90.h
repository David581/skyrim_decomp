// Source exposure: mixed (community headers; compared functions from the pinned image; FNV sibling hint).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_35eb90, Log_35eb90, g_consoleLog, g_fmt, g_tls600: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

extern __declspec(thread) std::uint8_t g_tls600;
extern const char g_fmt[];

struct Log_35eb90
{
    void Print(const char* a_fmt, ...);  // external: 0x90f1b0
};

extern Log_35eb90* g_consoleLog;

class Function_35eb90
{
public:
    static bool Eval338380(void* a_ref, void* a_container, void* a_script, double& a_result);  // external: 0x338380
    static bool Function35eb90(
        const void* a_params,
        const char* a_compiled,
        void* a_ref,
        void* a_container,
        void* a_script,
        void* a_locals,
        double& a_result,
        std::uint32_t& a_offset);  // compared: 0x35eb90
};
