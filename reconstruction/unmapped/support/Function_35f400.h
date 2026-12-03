// Source exposure: mixed (community headers; compared functions from the pinned image; FNV sibling hint).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x35eb90 (unmapped/support/Function_35eb90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_35f400, Log_35f400, g_consoleLog, g_fmt, g_tls600: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

extern __declspec(thread) std::uint8_t g_tls600;

extern const char g_fmt[];

struct Log_35f400
{
    void Print(const char* a_fmt, ...);  // external
};

extern Log_35f400* g_consoleLog;

class Function_35f400
{
public:
    static bool Eval338570(void* a_ref, void* a_container, void* a_script, double& a_result);  // external
    static bool Function35f400(
        const void* a_params,
        const char* a_compiled,
        void* a_ref,
        void* a_container,
        void* a_script,
        void* a_locals,
        double& a_result,
        std::uint32_t& a_offset);  // compared: 0x35f400
};
