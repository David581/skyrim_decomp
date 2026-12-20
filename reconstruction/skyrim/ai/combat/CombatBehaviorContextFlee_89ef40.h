// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original; the listing and the CrashLogger name only
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorContextFlee::StartFlee: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorContextFlee, CombatTlsContext, CombatTlsSubobject, g_combatFleeContext_tls_0x6a0, g_combatFleeManager, FleeDispatch: GUESS(low); names invented for the measured offsets and callee
#pragma once

#include <cstddef>
#include <cstdint>

struct CombatTlsSubobject
{
    std::uint8_t unk00[0x20];
    void* field20;  // 0x20
};
static_assert(offsetof(CombatTlsSubobject, field20) == 0x20, "field20 at 0x20");

struct CombatTlsContext
{
    std::uint8_t unk00[0x158];
    CombatTlsSubobject* sub158;  // 0x158
};
static_assert(offsetof(CombatTlsContext, sub158) == 0x158, "sub158 at 0x158");

// The module's thread-local pointer at offset 0x6a0 of the thread's TLS block.
extern __declspec(thread) CombatTlsContext* g_combatFleeContext_tls_0x6a0;
// The flee manager global (external object).
extern void* g_combatFleeManager;
// External dispatch at 0x816f90; takes the manager, the target, two counts and a flag.
void FleeDispatch(void* a_manager, void* a_target, std::uint32_t a_countA, std::uint32_t a_countB, bool a_flag);

class CombatBehaviorContextFlee
{
public:
    bool StartFlee();  // compared: 0x89ef40
};
