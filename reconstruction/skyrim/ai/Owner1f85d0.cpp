// Source exposure: mixed (community headers; CrashLogger PDB layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x459420 (skyrim/ai/BGSProcedureTreeBranch_459420): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// 0x1f85d0 Owner1f85d0::Function1f85d0
#include "Owner1f85d0.h"

// guess: same compiled code as matched 0x459420 apart from relocated fields; its role here is not established.
void Owner1f85d0::Function1f85d0(BGSProcedureTreeConditionalItem* a_item)
{
    conditions.PushBack(a_item);
}
