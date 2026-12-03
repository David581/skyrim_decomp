// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xbd3000 BShkbAnimationGraph::sub_140AF3D40
// CI hash: 0xbd3000 ?sub_140AF3D40@BShkbAnimationGraph@@QEAA_N_K@Z
// Adapted bodies: none
#include "BShkbAnimationGraph_bd3000.h"

// Passes the argument and the member at offset 0x148 to sub_140551C60, then returns true.
// The CrashLogger prototype shows only the this pointer and a void result; the listing reads a
// second argument and sets the result to true after the call, so this version takes that argument
// and returns bool.
bool BShkbAnimationGraph::sub_140AF3D40(std::uint64_t a_arg)
{
    sub_140551C60(a_arg, unk148);
    return true;
}
