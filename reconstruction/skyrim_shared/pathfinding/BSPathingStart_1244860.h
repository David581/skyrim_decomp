// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSPathingStart, Read: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingVisitor, Slot00, Visit, Prepare, unk00, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PathingVisitor
{
public:
    virtual void Slot00() = 0;               // 00
    virtual void Visit(void* a_value) = 0;   // 01
};

class BSPathingStart
{
public:
    void Read(PathingVisitor* a_visitor);

    void Prepare(PathingVisitor* a_visitor);

    // unk00..unk28: GUESS(low); unknown fields named by their offsets
    std::uint64_t unk00[6];  // 00
    // unk30: GUESS(low); the address handed to the visitor
    std::uint64_t unk30;     // 30
};
static_assert(offsetof(BSPathingStart, unk30) == 0x30, "BSPathingStart::unk30 offset");
