// Source exposure: mixed (pinned image listing; CrashLogger PDB names; FO4 layout names; sibling symbol-file names).
// Code origin: original, from the pinned image listing.
// BGSVisitProceduresGetSandboxExecState, BGSVisitProceduresGetSandboxExecState::Visit: CRASHLOGGER_PDB(59818@2026.10.24)
// pResult: SYMBOLS(fo4-pdb)
// IProcedureTreeExecState: SYMBOLS(fo4-pdb)
// VisitTarget, VisitSource, Matches, unkVfn00 to unkVfn23, unk00, result: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IProcedureTreeExecState;

// unkVfn00 to unkVfn23: GUESS(low); unknown virtual slots, named by their slot numbers
class VisitTarget
{
public:
    virtual void unkVfn00() = 0;  // slot 00
    virtual void unkVfn01() = 0;  // slot 01
    virtual void unkVfn02() = 0;  // slot 02
    virtual void unkVfn03() = 0;  // slot 03
    virtual void unkVfn04() = 0;  // slot 04
    virtual void unkVfn05() = 0;  // slot 05
    virtual void unkVfn06() = 0;  // slot 06
    virtual void unkVfn07() = 0;  // slot 07
    virtual void unkVfn08() = 0;  // slot 08
    virtual void unkVfn09() = 0;  // slot 09
    virtual void unkVfn10() = 0;  // slot 10
    virtual void unkVfn11() = 0;  // slot 11
    virtual void unkVfn12() = 0;  // slot 12
    virtual void unkVfn13() = 0;  // slot 13
    virtual void unkVfn14() = 0;  // slot 14
    virtual void unkVfn15() = 0;  // slot 15
    virtual void unkVfn16() = 0;  // slot 16
    virtual void unkVfn17() = 0;  // slot 17
    virtual void unkVfn18() = 0;  // slot 18
    virtual void unkVfn19() = 0;  // slot 19
    virtual void unkVfn20() = 0;  // slot 20
    virtual void unkVfn21() = 0;  // slot 21
    virtual void unkVfn22() = 0;  // slot 22
    virtual void unkVfn23() = 0;  // slot 23
    virtual bool Matches() = 0;   // slot 24
};
static_assert(sizeof(void*) == 8, "x64 vtable slot size");

// unk00, result: GUESS(low); unknown field at offset 00, pointer at offset 08
struct VisitSource
{
    std::uint64_t unk00;             // 00
    IProcedureTreeExecState* result; // 08
};
static_assert(offsetof(VisitSource, result) == 0x08, "VisitSource::result offset");

class BGSVisitProceduresGetSandboxExecState
{
public:
    void Visit(VisitTarget* a_target, VisitSource* a_source);

    // unk00: GUESS(low); unknown field at offset 00
    std::uint64_t unk00;                // 00
    IProcedureTreeExecState* pResult;   // 08
};
static_assert(offsetof(BGSVisitProceduresGetSandboxExecState, pResult) == 0x08, "pResult offset");
