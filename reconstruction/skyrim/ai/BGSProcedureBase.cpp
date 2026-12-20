// Source exposure: mixed (local binary analysis and public names; CrashLogger PDB names through BGSProcedureBase.h).
// Code origin: 0x45cf10 synthesized from the bounded leaf template (const-return v2); 0x45eaa0 original hand-written constructor from the pinned image listing.
// Adapted bodies: none.
// BGSProcedureBase: EXE_RTTI
// Slot32: GUESS(low)
// 0x45cf10 BGSProcedureBase::Slot32
// 0x45eaa0 BGSProcedureBase::BGSProcedureBase
#include "BGSProcedureBase.h"

// Default-initializes the procedure array subobject and zeroes the remaining scalar fields.
BGSProcedureBase::BGSProcedureBase()
    : unk08()
    , unk28(0)
    , unk30(nullptr)
{
}

// Slot32: GUESS(low); method name inferred from vtable owner and slot
std::uint8_t BGSProcedureBase::Slot32() const
{
    return 0x1;
}
