// Source exposure: mixed (pinned image listing; CrashLogger PDB names)
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiTPointerMap_NiNode__uint32_, free_value_140D504D0: CRASHLOGGER_PDB(59818@2026.10.24)
// LeafForward15a743c, Forward: GUESS(low) STANDIN
// unk00, unk08, unk10, a_unused, a_value: GUESS(low)
#pragma once

#include <cstdint>

// Stand-in for the leaf callee's object: the leaf header declares Forward without a parameter,
// but the call passes a size, so the stand-in takes one.
class LeafForward15a743c
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10

    void* Forward(std::int32_t a_size);
};

// Minimal definition of the file's class, kept for the lint; the CrashLogger name places the
// function in the nested scope NiTPointerMap_NiNode::uint32_.
class NiTPointerMap_NiNode__uint32_
{
public:
};

namespace NiTPointerMap_NiNode
{
    class uint32_
    {
    public:
        static void* free_value_140D504D0(void* a_unused, LeafForward15a743c* a_value);
    };
}
