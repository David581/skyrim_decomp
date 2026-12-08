// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// EffectSettingCollection, ClearKnownEffects: CRASHLOGGER_PDB(59818@2026.10.24)
// KnownEffectNode, effect, next, knownEffects: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/Unit1e6150.h"

struct KnownEffectNode
{
    Unit1e6150*      effect;  // 00
    KnownEffectNode* next;    // 08
};
static_assert(offsetof(KnownEffectNode, next) == 0x08, "KnownEffectNode::next offset");

class EffectSettingCollection
{
public:
    // ClearKnownEffects: CRASHLOGGER_PDB(59818@2026.10.24)
    static void ClearKnownEffects();

    // knownEffects: GUESS(low); head node of the list, embedded in the class
    static KnownEffectNode knownEffects;
};
