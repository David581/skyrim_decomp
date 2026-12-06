// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// TlsTarget_6a0_872fa0, TlsTailDispatch2: GUESS(low) STANDIN; partial stand-in helper layouts
// g_tls_6a0_872fa0, Invoke: GUESS(low) STANDIN; stand-in external declarations
#pragma once
#include <cstddef>
#include <cstdint>

struct TlsTarget_6a0_872fa0 {
    void Invoke();
};
extern __declspec(thread) TlsTarget_6a0_872fa0* g_tls_6a0_872fa0;

struct TlsTailDispatch2 {
    static void Op888980();
    static void Op88c750();
    static void Op88c780();
    static void Op892120();
    static void Op892150();
    static void Op892180();
    static void Op8921b0();
    static void Op8933f0();
    static void Op89cd90();
    static void Op89cdc0();
    static void Op89cdf0();
    static void Op89ce20();
    static void Op89ce50();
    static void Op8a6e30();
    static void Op8a6e60();
    static void Op8a6e90();
    static void Op8a6ec0();
    static void Op8a6ef0();
    static void Op8a6f20();
    static void Op8a6f50();
    static void Op8a6f80();
    static void Op8a6fb0();
    static void Op8a90a0();
    static void Op8a92a0();
    static void Op8afce0();
    static void Op8afd10();
    static void Op8afd40();
    static void Op8afd70();
    static void Op8afda0();
    static void Op8afdd0();
};
