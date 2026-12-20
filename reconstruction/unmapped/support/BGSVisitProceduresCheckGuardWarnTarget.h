// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BGSVisitProceduresCheckGuardWarnTarget: STANDIN GUESS(low)
// BGSVisitProceduresCheckGuardWarnTarget::Visit: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSVisitProceduresCheckGuardWarnTargetVisitor, unk08, unk10, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class BGSVisitProceduresCheckGuardWarnTargetVisitor {
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual std::uint8_t Slot15(void* entry, void* context) = 0;
};

class BGSVisitProceduresCheckGuardWarnTarget {
public:
    // Invokes visitor slot 15 once and caches its boolean result in unk10.
    void Visit(BGSVisitProceduresCheckGuardWarnTargetVisitor* visitor, void* entry);  // compared: 0x4965a0

    virtual void Slot00() = 0;

    void* unk08;
    std::uint8_t unk10;
};
static_assert(offsetof(BGSVisitProceduresCheckGuardWarnTarget, unk08) == 0x8, "unk08 sits at 0x8");
static_assert(offsetof(BGSVisitProceduresCheckGuardWarnTarget, unk10) == 0x10, "unk10 sits at 0x10");
