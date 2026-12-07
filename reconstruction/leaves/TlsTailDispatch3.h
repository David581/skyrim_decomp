// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// TlsTarget_6a0_872fa0, TlsTailDispatch3: GUESS(low) STANDIN; partial stand-in helper layouts
// g_tls_6a0_872fa0, Invoke: GUESS(low) STANDIN; stand-in external declarations
#pragma once
#include <cstddef>
#include <cstdint>

struct TlsTarget_6a0_872fa0 {
    void Invoke();
};
extern __declspec(thread) TlsTarget_6a0_872fa0* g_tls_6a0_872fa0;

struct TlsTailDispatch3 {
    static void Op8afe00();
    static void Op8afe30();
    static void Op8afe60();
    static void Op8afe90();
    static void Op8afec0();
    static void Op8b3ad0();
    static void Op8b3b00();
    static void Op8b6af0();
    static void Op8b6b20();
    static void Op8b6b50();
    static void Op8ba4a0();
    static void Op8ba4d0();
    static void Op8c1b60();
    static void Op8c1b90();
    static void Op8c1bc0();
    static void Op8c5c10();
    static void Op8c5c40();
    static void Op8cee60();
    static void Op8cee90();
    static void Op8ceec0();
    static void Op8ceef0();
    static void Op8cef20();
    static void Op8cef50();
    static void Op8d0880();
    static void Op8d1dc0();
    static void Op8d6a20();
    static void Op8d6a50();
    static void Op8d6a80();
    static void Op8d85f0();
    static void Op8d8b50();
};
