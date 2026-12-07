// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// TlsTarget_6a0_872fa0, TlsTailDispatch1: GUESS(low) STANDIN; partial stand-in helper layouts
// g_tls_6a0_872fa0, Invoke: GUESS(low) STANDIN; stand-in external declarations
#pragma once
#include <cstddef>
#include <cstdint>

struct TlsTarget_6a0_872fa0 {
    void Invoke();
};
extern __declspec(thread) TlsTarget_6a0_872fa0* g_tls_6a0_872fa0;

struct TlsTailDispatch1 {
    static void Op55f080();
    static void Op55f0b0();
    static void Op55f0e0();
    static void Op878d40();
    static void Op878d80();
    static void Op878db0();
    static void Op878de0();
    static void Op878e10();
    static void Op87c630();
    static void Op87c670();
    static void Op87c6a0();
    static void Op87c6d0();
    static void Op87c700();
    static void Op87c730();
    static void Op87d980();
    static void Op87d9e0();
    static void Op87da20();
    static void Op87f200();
    static void Op8814e0();
    static void Op881510();
    static void Op881540();
    static void Op8887d0();
    static void Op888800();
    static void Op888830();
    static void Op888860();
    static void Op888890();
    static void Op8888c0();
    static void Op8888f0();
    static void Op888920();
    static void Op888950();
};
