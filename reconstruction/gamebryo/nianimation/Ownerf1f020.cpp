// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0xf7e7d0 (gamebryo/nianimation/NiLightColorController_f7e7d0): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// 0xf1f020 Ownerf1f020::Ownerf1f020
// CI hash: 0xf1f020 ??0Ownerf1f020@@QEAA@XZ
#include "Ownerf1f020.h"

// Constructs the base subobject first, then clears the 16-bit field at offset 0x50.
Ownerf1f020::Ownerf1f020() : CtorLeaff97e10()
{
    m_uFlags = 0;
}
